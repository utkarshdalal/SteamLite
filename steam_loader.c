#include <windows.h>
#include <stdio.h>
#include <winnt.h>  // For IMAGE_* definitions
#include "steam_loader.h"
#include "steam_interfaces.h"

// DLL Loading Flags
// These flags control how DLLs are loaded and where Windows searches for them

#ifndef LOAD_LIBRARY_SEARCH_DEFAULT_DIRS
// Search application dir + System32 + user-added dirs
// Valid for both SetDefaultDllDirectories() and LoadLibraryExW()
#define LOAD_LIBRARY_SEARCH_DEFAULT_DIRS 0x00001000
#endif

#ifndef LOAD_LIBRARY_SEARCH_APPLICATION_DIR
// Search only the application directory
#define LOAD_LIBRARY_SEARCH_APPLICATION_DIR 0x00000200
#endif

#ifndef LOAD_LIBRARY_SEARCH_SYSTEM32
// Search only System32
#define LOAD_LIBRARY_SEARCH_SYSTEM32 0x00000800
#endif

#ifndef LOAD_LIBRARY_SEARCH_USER_DIRS
// Search user-added directories (AddDllDirectory)
#define LOAD_LIBRARY_SEARCH_USER_DIRS 0x00000400
#endif

#ifndef DONT_RESOLVE_DLL_REFERENCES
#define DONT_RESOLVE_DLL_REFERENCES 0x00000001
#endif

#ifndef LOAD_LIBRARY_AS_DATAFILE
#define LOAD_LIBRARY_AS_DATAFILE 0x00000002
#endif

// Helper function to get Windows error message
static void get_windows_error_message(DWORD error_code, wchar_t* buffer, size_t buffer_size) {
    if (buffer == NULL || buffer_size == 0) {
        return;
    }
    
    DWORD result = FormatMessageW(
        FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS,
        NULL,
        error_code,
        MAKELANGID(LANG_NEUTRAL, SUBLANG_DEFAULT),
        buffer,
        (DWORD)buffer_size,
        NULL
    );
    
    if (result == 0) {
        swprintf_s(buffer, buffer_size, L"Unknown error (code: %lu)", error_code);
    } else {
        // Remove trailing newlines
        size_t len = wcslen(buffer);
        while (len > 0 && (buffer[len - 1] == L'\n' || buffer[len - 1] == L'\r')) {
            buffer[--len] = L'\0';
        }
    }
}

// Helper function to check if a file exists
static int check_file_exists(const wchar_t* path) {
    if (path == NULL) {
        return 0;
    }
    
    DWORD attributes = GetFileAttributesW(path);
    return (attributes != INVALID_FILE_ATTRIBUTES && 
            !(attributes & FILE_ATTRIBUTE_DIRECTORY));
}

// Helper function to get executable architecture
static const char* get_executable_architecture(void) {
    SYSTEM_INFO si;
    GetNativeSystemInfo(&si);
    
    switch (si.wProcessorArchitecture) {
        case PROCESSOR_ARCHITECTURE_AMD64:
            return "x64 (AMD64)";
        case PROCESSOR_ARCHITECTURE_ARM64:
            return "ARM64";
        case PROCESSOR_ARCHITECTURE_ARM:
            return "ARM32";
        case PROCESSOR_ARCHITECTURE_INTEL:
            return "x86 (32-bit)";
        default:
            return "Unknown";
    }
}

// Helper function to get DLL architecture from PE header
static const char* get_dll_architecture(const wchar_t* dll_path) {
    HANDLE hFile = CreateFileW(dll_path, GENERIC_READ, FILE_SHARE_READ, NULL, 
                                 OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (hFile == INVALID_HANDLE_VALUE) {
        return "Cannot open file";
    }
    
    DWORD bytesRead;
    IMAGE_DOS_HEADER dosHeader;
    if (!ReadFile(hFile, &dosHeader, sizeof(dosHeader), &bytesRead, NULL) ||
        dosHeader.e_magic != IMAGE_DOS_SIGNATURE) {
        CloseHandle(hFile);
        return "Invalid PE file";
    }
    
    SetFilePointer(hFile, dosHeader.e_lfanew, NULL, FILE_BEGIN);
    
    DWORD peSignature;
    if (!ReadFile(hFile, &peSignature, sizeof(peSignature), &bytesRead, NULL) ||
        peSignature != IMAGE_NT_SIGNATURE) {
        CloseHandle(hFile);
        return "Invalid PE file";
    }
    
    IMAGE_FILE_HEADER fileHeader;
    if (!ReadFile(hFile, &fileHeader, sizeof(fileHeader), &bytesRead, NULL)) {
        CloseHandle(hFile);
        return "Cannot read file header";
    }
    
    CloseHandle(hFile);
    
    switch (fileHeader.Machine) {
        case IMAGE_FILE_MACHINE_AMD64:
            return "x64 (AMD64)";
        case IMAGE_FILE_MACHINE_ARM64:
            return "ARM64";
        case IMAGE_FILE_MACHINE_ARMNT:
            return "ARM32";
        case IMAGE_FILE_MACHINE_I386:
            return "x86 (32-bit)";
        default:
            return "Unknown";
    }
}

// Helper function to enumerate DLL imports and show what it depends on
static void enumerate_dll_imports(const wchar_t* dll_path) {
    HANDLE hFile = CreateFileW(dll_path, GENERIC_READ, FILE_SHARE_READ, NULL, 
                                 OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (hFile == INVALID_HANDLE_VALUE) {
        return;
    }
    
    DWORD bytesRead;
    IMAGE_DOS_HEADER dosHeader;
    if (!ReadFile(hFile, &dosHeader, sizeof(dosHeader), &bytesRead, NULL) ||
        dosHeader.e_magic != IMAGE_DOS_SIGNATURE) {
        CloseHandle(hFile);
        return;
    }
    
    SetFilePointer(hFile, dosHeader.e_lfanew, NULL, FILE_BEGIN);
    
    DWORD peSignature;
    if (!ReadFile(hFile, &peSignature, sizeof(peSignature), &bytesRead, NULL) ||
        peSignature != IMAGE_NT_SIGNATURE) {
        CloseHandle(hFile);
        return;
    }
    
    IMAGE_FILE_HEADER fileHeader;
    if (!ReadFile(hFile, &fileHeader, sizeof(fileHeader), &bytesRead, NULL)) {
        CloseHandle(hFile);
        return;
    }
    
    // Read optional header
    IMAGE_OPTIONAL_HEADER64 optHeader;
    if (fileHeader.Machine == IMAGE_FILE_MACHINE_AMD64) {
        if (!ReadFile(hFile, &optHeader, sizeof(optHeader), &bytesRead, NULL)) {
            CloseHandle(hFile);
            return;
        }
    } else {
        CloseHandle(hFile);
        return; // Only handle x64 for now
    }
    
    // Find import directory
    DWORD importRVA = optHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT].VirtualAddress;
    if (importRVA == 0) {
        CloseHandle(hFile);
        return;
    }
    
    fprintf(stderr, "[DEBUG] DLL Import Table Analysis:\n");
    
    // Map the file to read the import table (simplified - just show we're checking)
    // For full enumeration, we'd need to map the file or read sections
    // This is a simplified version that at least confirms we can read the PE structure
    
    CloseHandle(hFile);
    fprintf(stderr, "[DEBUG] Import table found at RVA: 0x%08lX\n", importRVA);
    fprintf(stderr, "[DEBUG] (Full import enumeration requires file mapping - checking dependencies directly instead)\n");
}

// Helper function to check for Steam DLL dependencies (from user's list)
static void check_steam_dependencies(const wchar_t* dll_dir) {
    const wchar_t* common_deps[] = {
        L"tier0_s64.dll",
        L"vstdlib_s64.dll",
        NULL
    };
    
    wchar_t dep_path[MAX_PATH];
    fprintf(stderr, "[DEBUG] Checking for Steam DLL dependencies in %ls:\n", dll_dir);
    
    for (int i = 0; common_deps[i] != NULL; i++) {
        swprintf_s(dep_path, MAX_PATH, L"%s\\%s", dll_dir, common_deps[i]);
        int exists = check_file_exists(dep_path);
        fprintf(stderr, "[DEBUG]   - %ls: %s", common_deps[i], exists ? "Found" : "Missing");
        
        // Try to load the dependency to see if it has issues
        if (exists) {
            HMODULE test_dep = LoadLibraryW(dep_path);
            if (test_dep != NULL) {
                fprintf(stderr, " (loads successfully)");
                FreeLibrary(test_dep);
            } else {
                DWORD dep_error = GetLastError();
                wchar_t dep_error_msg[512];
                get_windows_error_message(dep_error, dep_error_msg, sizeof(dep_error_msg) / sizeof(wchar_t));
                fprintf(stderr, " (FAILS to load: Error %lu: %ls)", dep_error, dep_error_msg);
            }
        }
        fprintf(stderr, "\n");
    }
}

// Global Steam interface pointers
void* g_steam_client = NULL;
void* g_steam_user = NULL;
void* g_steam_apps = NULL;
void* g_steam_engine = NULL;
void* g_app_manager = NULL;

// CreateInterface function pointer
static CreateInterfaceFunc g_create_interface = NULL;
static HMODULE g_steam_dll = NULL;

// Steam callback function pointers
// Maps to: DAT_14006a038 and DAT_14006a270 (lines 18465-18490)
static Steam_BGetCallbackFunc g_steam_bgc_callback = NULL;      // DAT_14006a038
static Steam_FreeLastCallbackFunc g_steam_free_callback = NULL;  // DAT_14006a270

// Load Steam DLL and get CreateInterface
// Matches exact sequence from FUN_140008690 in SteamLite2.c (lines 7794-7800)
int load_steam_dll(void) {
    HMODULE already_loaded;
    HMODULE dll;
    DWORD error_code;
    wchar_t error_msg[512];
    
    fprintf(stderr, "[DEBUG] Attempting to load steamclient64.dll...\n");
    
    // Step 1: Check if already loaded (line 7795 in SteamLite2.c)
    already_loaded = GetModuleHandleW(L"steamclient64.dll");
    if (already_loaded != NULL) {
        fprintf(stderr, "[DEBUG] steamclient64.dll is already loaded at %p\n", (void*)already_loaded);
    } else {
        fprintf(stderr, "[DEBUG] steamclient64.dll is not yet loaded\n");
    }
    
    // Step 2: Set default DLL directories (line 7796)
    // This restricts DLL search to the executable directory and system directories only
    // LOAD_LIBRARY_SEARCH_DEFAULT_DIRS = application dir + System32 + user-added dirs
    fprintf(stderr, "[DEBUG] Setting default DLL directories (0x%04X)...\n", LOAD_LIBRARY_SEARCH_DEFAULT_DIRS);
    if (!SetDefaultDllDirectories(LOAD_LIBRARY_SEARCH_DEFAULT_DIRS)) {
        error_code = GetLastError();
        get_windows_error_message(error_code, error_msg, sizeof(error_msg) / sizeof(wchar_t));
        fprintf(stderr, "[ERROR] SetDefaultDllDirectories failed: Error %lu: %ls\n", error_code, error_msg);
        // Continue anyway - this might not be critical
    }
    
    // Step 3: Load the DLL with restricted search path (line 7797)
    // Use LOAD_LIBRARY_SEARCH_DEFAULT_DIRS to respect the directories set above
    fprintf(stderr, "[DEBUG] Calling LoadLibraryExW...\n");
    dll = LoadLibraryExW(L"steamclient64.dll", NULL, LOAD_LIBRARY_SEARCH_DEFAULT_DIRS);
    
    if (dll != NULL) {
        fprintf(stderr, "[DEBUG] LoadLibraryExW returned handle: %p\n", (void*)dll);
    } else {
        error_code = GetLastError();
        get_windows_error_message(error_code, error_msg, sizeof(error_msg) / sizeof(wchar_t));
        fprintf(stderr, "[ERROR] LoadLibraryExW failed: Error %lu: %ls\n", error_code, error_msg);
        
        // Provide helpful diagnostic information
        fprintf(stderr, "\n[DIAGNOSTIC INFO]\n");
        fprintf(stderr, "  Error 126 means: The specified module could not be found.\n");
        fprintf(stderr, "  This usually means one of the following:\n");
        fprintf(stderr, "    1. steamclient64.dll is not in the same directory as the executable\n");
        fprintf(stderr, "    2. steamclient64.dll's dependencies are missing:\n");
        fprintf(stderr, "       - tier0_s64.dll\n");
        fprintf(stderr, "       - vstdlib_s64.dll\n");
        fprintf(stderr, "    3. The DLL or its dependencies are for a different architecture (x86 vs x64)\n");
        fprintf(stderr, "\n");
        fprintf(stderr, "  To fix:\n");
        fprintf(stderr, "    Copy steamclient64.dll, tier0_s64.dll, and vstdlib_s64.dll\n");
        fprintf(stderr, "    from your Steam installation directory to the same folder as this executable.\n");
        fprintf(stderr, "    Typically found in: C:\\Program Files (x86)\\Steam\\\n");
        fprintf(stderr, "\n");
    }
    
    // Step 4: Handle based on whether DLL was pre-loaded (lines 7798-7800)
    if (already_loaded == NULL) {
        // DLL wasn't loaded before - use the newly loaded handle
        if (dll == NULL) {
            fprintf(stderr, "[ERROR] Failed to load steamclient64.dll (not pre-loaded, load failed)\n");
            return 0;
        }
        fprintf(stderr, "[SUCCESS] steamclient64.dll loaded successfully (new load)\n");
        g_steam_dll = dll;
    } else {
        // DLL was already loaded - verify consistency (line 7799)
        if (dll == NULL || dll != already_loaded) {
            // Handle mismatch or load failure
            fprintf(stderr, "[ERROR] steamclient64.dll handle mismatch!\n");
            fprintf(stderr, "        Already loaded: %p\n", (void*)already_loaded);
            fprintf(stderr, "        Newly loaded:   %p\n", (void*)dll);
            return 0;
        }
        // Handles match - free the duplicate and use the original (line 7800)
        fprintf(stderr, "[DEBUG] Handles match - freeing duplicate and using pre-loaded module\n");
        FreeLibrary(dll);
        g_steam_dll = already_loaded;
        fprintf(stderr, "[SUCCESS] Using pre-loaded steamclient64.dll\n");
    }
    
    // Get CreateInterface function
    fprintf(stderr, "[DEBUG] Getting CreateInterface function pointer...\n");
    g_create_interface = (CreateInterfaceFunc)GetProcAddress(g_steam_dll, "CreateInterface");
    if (!g_create_interface) {
        error_code = GetLastError();
        get_windows_error_message(error_code, error_msg, sizeof(error_msg) / sizeof(wchar_t));
        fprintf(stderr, "[ERROR] Unable to get CreateInterface: Error %lu: %ls\n", error_code, error_msg);
        return 0;
    }
    
    fprintf(stderr, "[SUCCESS] CreateInterface obtained at %p\n", (void*)g_create_interface);
    
    // Lines 18465-18490: Get Steam_BGetCallback and Steam_FreeLastCallback
    // Line 18046: DAT_14006a038 = GetProcAddress((HMODULE)uVar26,"Steam_BGetCallback");
    fprintf(stderr, "[DEBUG] Getting Steam_BGetCallback function pointer...\n");
    g_steam_bgc_callback = (Steam_BGetCallbackFunc)GetProcAddress(g_steam_dll, "Steam_BGetCallback");
    if (!g_steam_bgc_callback) {
        error_code = GetLastError();
        get_windows_error_message(error_code, error_msg, sizeof(error_msg) / sizeof(wchar_t));
        fprintf(stderr, "[ERROR] Unable to get Steam_BGetCallback: Error %lu: %ls\n", error_code, error_msg);
        return 0;
    }
    fprintf(stderr, "[SUCCESS] Steam_BGetCallback obtained at %p\n", (void*)g_steam_bgc_callback);
    
    // Line 18048: DAT_14006a270 = GetProcAddress((HMODULE)uVar26,"Steam_FreeLastCallback");
    fprintf(stderr, "[DEBUG] Getting Steam_FreeLastCallback function pointer...\n");
    g_steam_free_callback = (Steam_FreeLastCallbackFunc)GetProcAddress(g_steam_dll, "Steam_FreeLastCallback");
    if (!g_steam_free_callback) {
        error_code = GetLastError();
        get_windows_error_message(error_code, error_msg, sizeof(error_msg) / sizeof(wchar_t));
        fprintf(stderr, "[ERROR] Unable to get Steam_FreeLastCallback: Error %lu: %ls\n", error_code, error_msg);
        return 0;
    }
    fprintf(stderr, "[SUCCESS] Steam_FreeLastCallback obtained at %p\n", (void*)g_steam_free_callback);
    
    return 1;
}

// Get Steam interfaces
int get_steam_interfaces(void) {
    if (!g_create_interface) {
        fprintf(stderr, "CreateInterface not available\n");
        return 0;
    }

    // Get IClientEngine interface
    int return_code = 0;
    g_steam_engine = g_create_interface("CLIENTENGINE_INTERFACE_VERSION005", &return_code);
    if (!g_steam_engine) {
        fprintf(stderr, "Unable to get IClientEngine!\n");
        return 0;
    }

    // Get interfaces via vtable from engine
    // Offset 0x10: Get some initial interface/data
    typedef void* (*GetInterfaceFunc)(void* self, void* param);
    GetInterfaceFunc get_interface = (GetInterfaceFunc)((void**)(*(void**)g_steam_engine))[0x10 / sizeof(void*)];
    
    void* param = NULL;
    void* temp = get_interface(g_steam_engine, &param);

    // Offset 0x40: ISteamApps*
    typedef void* (*GetAppsFunc)(void* self, void* param1, void* param2);
    GetAppsFunc get_apps = (GetAppsFunc)((void**)(*(void**)g_steam_engine))[0x40 / sizeof(void*)];
    g_steam_apps = get_apps(g_steam_engine, temp, param);
    if (!g_steam_apps) {
        fprintf(stderr, "Unable to get ISteamApps!\n");
        return 0;
    }

    // Offset 0x88: ISteamUser* (likely)
    typedef void* (*GetUserFunc)(void* self, void* param1, void* param2);
    GetUserFunc get_user = (GetUserFunc)((void**)(*(void**)g_steam_engine))[0x88 / sizeof(void*)];
    g_steam_user = get_user(g_steam_engine, temp, param);
    if (!g_steam_user) {
        fprintf(stderr, "Unable to get ISteamUser!\n");
        return 0;
    }

    // Offset 0x158: ISteamClient*
    typedef void* (*GetClientFunc)(void* self, void* param1, void* param2);
    GetClientFunc get_client = (GetClientFunc)((void**)(*(void**)g_steam_engine))[0x158 / sizeof(void*)];
    g_steam_client = get_client(g_steam_engine, temp, param);
    if (!g_steam_client) {
        fprintf(stderr, "Unable to get ISteamClient!\n");
        return 0;
    }

    // Offset 0xc0: IClientAppManager* (likely)
    typedef void* (*GetAppManagerFunc)(void* self, void* param1, void* param2);
    GetAppManagerFunc get_app_manager = (GetAppManagerFunc)((void**)(*(void**)g_steam_engine))[0xc0 / sizeof(void*)];
    g_app_manager = get_app_manager(g_steam_engine, temp, param);

    return 1;
}

// Get Steam callback functions
// Maps to: Lines 18465-18490
Steam_BGetCallbackFunc get_steam_bgc_callback(void) {
    return g_steam_bgc_callback;
}

Steam_FreeLastCallbackFunc get_steam_free_callback(void) {
    return g_steam_free_callback;
}

// Shutdown Steam
void shutdown_steam(void) {
    if (g_steam_client) {
        steam_client_shutdown(g_steam_client);
    }
    // Note: In the original, interfaces are released, but we'll keep it simple
    g_steam_client = NULL;
    g_steam_user = NULL;
    g_steam_apps = NULL;
    g_steam_engine = NULL;
    g_app_manager = NULL;
}

