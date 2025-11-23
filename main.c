#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "cmdline.h"
#include "steam_loader.h"
#include "auth.h"
#include "launcher.h"
#include "errors.h"
#include "pointer_auth.h"
#include "registry.h"
#include "paths.h"

// Global state variables
// Maps to DAT_* variables in decompiled code
static CRITICAL_SECTION g_critical_section;     // DAT_14006a4d8
static DWORD g_process_id = 0;                  // DAT_14006b548
static HANDLE g_current_process = NULL;         // DAT_14006a288
static HMODULE g_ntdll = NULL;
static HMODULE g_kernel32 = NULL;

// System DLL handles
static HMODULE g_user32 = NULL;
static HMODULE g_gdi32 = NULL;
static HMODULE g_advapi32 = NULL;
static HMODULE g_shell32 = NULL;
static HMODULE g_ole32 = NULL;

// Executable and working directory paths
static WCHAR g_exe_path[520];                   // local_668 at line 16835
static WCHAR g_work_dir[520];                   // local_878 at line 16835
static WCHAR g_exe_dir[520];                    // local_878 (modified)

// Steam component paths (built dynamically)
static WCHAR g_steamclient64_path[520];         // pauVar24 at line 17023
static WCHAR g_steamclient32_path[520];         // local_9d0 at line 17227
static WCHAR g_steam_exe_path[520];             // pauVar28 at line 17153

// Forward declarations
static int initialize_globals(void);
static int load_system_dlls(void);
static int setup_console(void);
static int get_exe_paths(void);
static int build_steam_paths(void);

// Maps to: FUN_140017090 (lines 1-2700)
int main(int argc, char* argv[]) {
    // Line 15952-15954: Initialize critical section
    // InitializeCriticalSectionEx((LPCRITICAL_SECTION)&DAT_14006a4d8,0,0x1000000);
    if (!initialize_globals()) {
        fprintf(stderr, "Failed to initialize global state\n");
        return 1;
    }

    // Line 16010-16011: Parse command line
    // pCVar19 = GetCommandLineA();
    // FUN_140001a50(puVar18,(longlong)pCVar19,...);
    if (!parse_command_line()) {
        fprintf(stderr, "Failed to parse command line\n");
        return 1;
    }

    // Lines 15973-15990: Get function pointers from ntdll.dll and Kernel32.dll
    // Skip RtlGetNtVersionNumbers, NtQuerySystemInformation, etc. (security-only)
    // Skip SetProcessMitigationPolicy calls (security-only)
    
    // Lines 16584-16630: Load crypto DLLs (Crypt32, Wintrust, Bcrypt, Imagehlp)
    // Skip these for now as they're only used for signature verification
    
    // Lines 16680-16728: Load system DLLs
    if (!load_system_dlls()) {
        fprintf(stderr, "Failed to load system DLLs\n");
        return 1;
    }

    // Lines 16789-16834: Setup console
    if (!setup_console()) {
        fprintf(stderr, "Failed to setup console\n");
        return 1;
    }

    // Lines 16835-16945: Get executable path and working directory
    if (!get_exe_paths()) {
        fprintf(stderr, "Unable to get exe path!\n");
        return 1;
    }

    // Lines 17023-17227: Build Steam component paths
    if (!build_steam_paths()) {
        fprintf(stderr, "Unable to get dll paths!\n");
        return 1;
    }

    // Line 16956: SetConsoleTitleW(L"SteamLite64");
    // Already done in setup_console()

    // Lines 16019-16115: Check for -SubscriptionPatch mode (special early exit path)
    if (is_subscription_patch()) {
        // Create event and thread for subscription patching
        // For now, just exit - this is a special mode
        fprintf(stderr, "Subscription patch mode not fully implemented\n");
        return 0;
    }

    // Initialize pointer authentication
    // Lines 18176-18201: Init(), AllocatePointerHashStorage(), Keygen(), ProtectPointer()
    init_pointer_auth();

    // Lines 18229-18275: Load Steam DLLs
    if (!load_steam_dll()) {
        fprintf(stderr, "Failed to load Steam DLL\n");
        cleanup_pointer_auth();
        return 1;
    }

    // Get Steam interfaces (CreateInterface, Steam_BGetCallback, Steam_FreeLastCallback)
    // Lines 18465-18490
    if (!get_steam_interfaces()) {
        fprintf(stderr, "Failed to get Steam interfaces\n");
        cleanup_pointer_auth();
        return 1;
    }

    // Lines 17270-17300: Set Steam registry keys
    set_steam_registry_keys();

    // Lines 10894-10928: Authentication
    // Show login menu or use credentials from command line
    if (!steam_login()) {
        fprintf(stderr, "Unable to login to Steam!\n");
        shutdown_steam();
        cleanup_pointer_auth();
        return 1;
    }

    // Lines 12870-12898: Launch game if -applaunch specified
    if (get_app_id() != 0) {
        if (!launch_game()) {
            fprintf(stderr, "Failed to launch game\n");
            shutdown_steam();
            cleanup_pointer_auth();
            return 1;
        }
        
        // Lines 12887-12896: Handle auto-exit mode
        if (is_auto_exit()) {
            // Wait for game to exit, then cleanup
            printf("Auto-exit mode: waiting for game to close...\n");
            // The launcher.c will handle the waiting and shutdown
        } else {
            // Wait for user to interrupt
            printf("Game launched. Press Ctrl+C to exit.\n");
            while (1) {
                Sleep(1000);
            }
        }
    } else {
        // Lines 13033-13180: Show game selection menu if no -applaunch
        // For now, just wait for user input
        printf("No game specified. Use -applaunch <appid> to launch a game.\n");
        printf("Press Enter to exit.\n");
        getchar();
    }

    // Cleanup
    cleanup_steam_registry();
    shutdown_steam();
    cleanup_pointer_auth();
    DeleteCriticalSection(&g_critical_section);

    return 0;
}

// Initialize global state
// Maps to: Lines 15952-15972
static int initialize_globals(void) {
    // Line 15952: InitializeCriticalSectionEx((LPCRITICAL_SECTION)&DAT_14006a4d8,0,0x1000000);
    if (!InitializeCriticalSectionEx(&g_critical_section, 0, 0x1000000)) {
        return 0;
    }

    // Line 15955: DAT_14006b548 = GetCurrentProcessId();
    g_process_id = GetCurrentProcessId();

    // Line 15956: DAT_14006a288 = GetCurrentProcess();
    g_current_process = GetCurrentProcess();

    // Line 15957: pHVar17 = GetModuleHandleW(L"ntdll.dll");
    g_ntdll = GetModuleHandleW(L"ntdll.dll");

    // Line 15958: DAT_14006a8e0 = GetModuleHandleW(L"Kernel32.dll");
    g_kernel32 = GetModuleHandleW(L"Kernel32.dll");

    if (!g_ntdll || !g_kernel32) {
        return 0;
    }

    return 1;
}

// Load system DLLs
// Maps to: Lines 16680-16728
static int load_system_dlls(void) {
    // Line 16682: cVar2 = FUN_140008690(L"User32.dll",(LPCSTR)0x0,'\x01',...);
    g_user32 = LoadLibraryW(L"User32.dll");
    
    // Line 16683: cVar3 = FUN_140008690(L"GDI32.dll",(LPCSTR)0x0,'\x01',...);
    g_gdi32 = LoadLibraryW(L"GDI32.dll");
    
    // Line 16684: cVar4 = FUN_140008690(L"Advapi32.dll",(LPCSTR)0x0,'\x01',...);
    g_advapi32 = LoadLibraryW(L"Advapi32.dll");
    
    // Line 16685: cVar5 = FUN_140008690(L"Shell32.dll",(LPCSTR)0x0,'\x01',...);
    g_shell32 = LoadLibraryW(L"Shell32.dll");
    
    // Line 16686: cVar6 = FUN_140008690(L"ole32.dll",(LPCSTR)0x0,'\x01',...);
    g_ole32 = LoadLibraryW(L"ole32.dll");

    // Additional DLLs from lines 16687-16697 (OLEAUT32, WS2_32, SHLWAPI, WINMM, etc.)
    // Load them but don't check - they're optional for some functionality
    LoadLibraryW(L"OLEAUT32.dll");
    LoadLibraryW(L"WS2_32.dll");
    LoadLibraryW(L"SHLWAPI.dll");
    LoadLibraryW(L"WINMM.dll");
    LoadLibraryW(L"IPHLPAPI.dll");
    LoadLibraryW(L"Psapi.dll");
    LoadLibraryW(L"VERSION.dll");
    LoadLibraryW(L"SETUPAPI.dll");
    LoadLibraryW(L"MSWSOCK.dll");
    LoadLibraryW(L"Secur32.dll");
    LoadLibraryW(L"WSOCK32.dll");
    LoadLibraryW(L"Imm32.dll");

    // Lines 16728-16730: Check if critical DLLs loaded
    if (!g_user32 || !g_gdi32 || !g_advapi32 || !g_shell32 || !g_ole32) {
        return 0;
    }

    return 1;
}

// Setup console
// Maps to: Lines 16789-16834
static int setup_console(void) {
    // Line 16778-16786: Handle -Minimized flag
    if (is_minimized()) {
        HWND hWnd = GetConsoleWindow();
        if (hWnd) {
            ShowWindow(hWnd, SW_MINIMIZE);  // SW_MINIMIZE = 6
        }
    }

    // Line 16789: SetConsoleTitleW(L"SteamLite64");
    SetConsoleTitleW(L"SteamLite64");

    // Lines 16791-16834: Setup console buffer size
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    memset(&csbi, 0, sizeof(csbi));
    
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    if (hConsole != INVALID_HANDLE_VALUE) {
        if (GetConsoleScreenBufferInfo(hConsole, &csbi)) {
            // Line 16800: Check if buffer height is not 0x2329
            if (csbi.dwSize.Y != 0x2329) {
                // Line 16802-16804: Set buffer size to 0x78 x 0x2329
                COORD newSize;
                newSize.X = 0x78;   // 120 columns
                newSize.Y = 0x2329; // 9001 rows
                SetConsoleScreenBufferSize(hConsole, newSize);
            }
        }
    }

    return 1;
}

// Get executable path and working directory
// Maps to: Lines 16835-16945
static int get_exe_paths(void) {
    // Line 16838: pwVar35 = (wchar_t *)local_878;
    // Line 16839: DVar12 = GetModuleFileNameW((HMODULE)0x0,pwVar35,0x104);
    DWORD result = GetModuleFileNameW(NULL, g_exe_path, 260);
    
    if (result == 0) {
        // Line 16841: "Unable to get exe path (1)!\n"
        return 0;
    }
    
    DWORD lastError = GetLastError();
    if (lastError == ERROR_INSUFFICIENT_BUFFER) {
        // Line 16846: "Unable to get exe path (2)!\n"
        return 0;
    }

    // Line 16850: Find "SteamLite64.exe" in path
    WCHAR* found = wcsstr(g_exe_path, L"SteamLite64.exe");
    if (!found) {
        // Line 16853: "Unable to get exe path (3)!\n"
        return 0;
    }

    // Line 16856: Copy to working directory
    wcscpy_s(g_work_dir, 520, g_exe_path);
    
    // Line 16857-16862: Copy to exe directory and remove filename
    wcscpy_s(g_exe_dir, 520, g_exe_path);
    WCHAR* lastSlash = wcsrchr(g_exe_dir, L'\\');
    if (lastSlash) {
        *lastSlash = L'\0';  // Line 16861: Terminate at last backslash
    }

    return 1;
}

// Build Steam component paths
// Maps to: Lines 17023-17227
static int build_steam_paths(void) {
    // Line 17023-17028: Build PointerAuthentication64.dll path
    // swprintf_s(pauVar24, 0x104, L"%s\\PointerAuthentication64.dll", g_exe_dir);
    // This is handled in pointer_auth.c

    // Line 17153-17155: Build steam.exe path
    swprintf_s(g_steam_exe_path, 520, L"%s\\steam.exe", g_exe_dir);

    // Line 17110-17112: Build steamclient64.dll path  
    swprintf_s(g_steamclient64_path, 520, L"%s\\steamclient64.dll", g_exe_dir);

    // Line 17227-17229: Build steamclient.dll path (32-bit)
    swprintf_s(g_steamclient32_path, 520, L"%s\\steamclient.dll", g_exe_dir);

    // Additional paths would be built here:
    // - gldriverquery.exe, gldriverquery64.exe (lines 17116-17122)
    // - vulkandriverquery.exe, vulkandriverquery64.exe (lines 17123-17129)
    // - steamxboxutil.exe, steamxboxutil64.exe (lines 17130-17136)
    // - SecureDesktopCapture.dll (line 17137)
    // - Various driver files (lines 17143-17149)
    // We'll skip these for now as they're not critical for basic functionality

    return 1;
}

// Accessors for paths (used by other modules)
const WCHAR* get_exe_directory(void) {
    return g_exe_dir;
}

const WCHAR* get_steamclient64_path(void) {
    return g_steamclient64_path;
}

const WCHAR* get_steamclient32_path(void) {
    return g_steamclient32_path;
}

const WCHAR* get_steam_exe_path(void) {
    return g_steam_exe_path;
}

DWORD get_current_process_id(void) {
    return g_process_id;
}
