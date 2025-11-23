/*
 * SteamAgent2.c - Human-readable reconstruction scaffold
 *
 * Goal: faithfully rebuild the original decompiled SteamAgent2 entry path
 *       (entry -> FUN_140017090) in a form that is readable and can be
 *       compiled and iterated on. The heavy lifting is broken into helpers
 *       so we can implement them one by one without losing fidelity.
 *
 * NOTE: This file currently targets Windows. It uses placeholder helper
 *       implementations so the file is self-contained and buildable while
 *       we progressively fill in real logic.
 */

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
/* Minimal shims to keep the file buildable on non-Windows hosts during
 * reconstruction. These are no-ops and should be removed when building
 * on Windows with real SDK headers available.
 */
typedef void *HANDLE;
typedef void *HMODULE;
typedef unsigned int UINT;
typedef unsigned long DWORD;
typedef int BOOL;
typedef const char *LPCSTR;
typedef const wchar_t *LPCWSTR;
typedef void *LPVOID;
typedef void *LPSECURITY_ATTRIBUTES;
typedef void *LPCRITICAL_SECTION;
typedef void *FARPROC;
typedef void *HWND;
typedef struct _STARTUPINFOW { int cb; } STARTUPINFOW;
typedef struct _PROCESS_INFORMATION { int dummy; } PROCESS_INFORMATION;
#define TRUE 1
#define FALSE 0
static inline HMODULE GetModuleHandleW(LPCWSTR) { return (HMODULE)1; }
static inline FARPROC GetProcAddress(HMODULE, const char *) { return (FARPROC)1; }
static inline HANDLE GetCurrentProcess(void) { return (HANDLE)1; }
static inline DWORD GetCurrentProcessId(void) { return 1234; }
static inline UINT SetErrorMode(UINT) { return 0; }
static inline int MessageBoxA(HWND, LPCSTR m, LPCSTR c, UINT) { (void)m; (void)c; return 0; }
#endif

#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

// ------------------------------------------------------------
// Globals (readable names for the decompiled DAT_* symbols)
// ------------------------------------------------------------

static CRITICAL_SECTION g_initLock;
static HANDLE g_process_handle = NULL;
static DWORD g_process_id = 0;

// NT API pointers resolved at startup
static FARPROC pRtlGetNtVersionNumbers = NULL;
static FARPROC pNtQuerySystemInformation = NULL;
static FARPROC pNtQueryInformationProcess = NULL;
static FARPROC pRtlImageNtHeader = NULL;
static FARPROC pSetThreadInformation = NULL;

// PointerAuthentication64 exports
static FARPROC pPointerAuth_Init = NULL;
static FARPROC pPointerAuth_AllocStorage = NULL;
static FARPROC pPointerAuth_Keygen = NULL;
static FARPROC pPointerAuth_FreeKeygen = NULL;
static FARPROC pPointerAuth_ProtectPointer = NULL;
static FARPROC pPointerAuth_VerifyPointer = NULL;

// Command-line driven flags
typedef struct CommandLineOptions {
    bool minimized;
    bool saved_login;
    bool skip_master_password;
    bool skip_update_messages;
    bool no_browser;
    bool no_service;
    bool disable_cloud;
    bool auto_exit;
    bool subscription_patch;
    uint64_t app_id;
    uint32_t app_launch_option;
    char launch_parameters[260];
    bool has_launch_parameters;
} CommandLineOptions;

// ------------------------------------------------------------
// Forward declarations
// ------------------------------------------------------------
static void initialize_runtime(void);
static int steam_agent_main(void);
static bool load_ntdll_exports(void);
static bool check_os_version(void);
static bool apply_process_mitigations(void);
static bool parse_command_line(CommandLineOptions *opts);
static bool setup_patch_support(const CommandLineOptions *opts);
static bool initialize_pointer_authentication(void);
static void fatal_error(const char *message);

// ------------------------------------------------------------
// Entry point
// ------------------------------------------------------------
void entry(void) {
    initialize_runtime();
    (void)steam_agent_main();
}

// ------------------------------------------------------------
// Runtime scaffolding (replaces FUN_14001d424 / FUN_14001cd4c)
// ------------------------------------------------------------
static void initialize_runtime(void) {
#ifdef _WIN32
    InitializeCriticalSection(&g_initLock);
#endif
    g_process_id = GetCurrentProcessId();
    g_process_handle = GetCurrentProcess();
}

// ------------------------------------------------------------
// Main reconstructed flow (replacement for FUN_140017090)
// ------------------------------------------------------------
static int steam_agent_main(void) {
    CommandLineOptions opts = {0};

    // Stage 1: load critical exports from ntdll/kernel32
    if (!load_ntdll_exports()) {
        fatal_error("Missing required NTDLL exports");
        return 1;
    }

    // Stage 2: basic OS version gate
    if (!check_os_version()) {
        fatal_error("Unsupported Windows version");
        return 1;
    }

    // Stage 3: apply mandatory mitigation policies (CFG/ASLR/Handle checks/etc.)
    if (!apply_process_mitigations()) {
        fatal_error("Process mitigation policy rejected");
        return 1;
    }

    // Stage 4: tokenize command line and pick up options
    if (!parse_command_line(&opts)) {
        fatal_error("Failed to parse command line");
        return 1;
    }

    // Stage 5: subscription patch / mitigation relaxation if requested
    if (!setup_patch_support(&opts)) {
        fatal_error("Failed to set up patch support");
        return 1;
    }

    // Stage 6: pointer authentication (PointerAuthentication64.dll)
    if (!initialize_pointer_authentication()) {
        fatal_error("Pointer authentication initialization failed");
        return 1;
    }

    // TODO: continue with Steam client init, UI/auth flows, and game launch paths.
    // We intentionally stop here per the current step scope.
    return 0;
}

// ------------------------------------------------------------
// Helper implementations (human-readable, not one-to-one copies)
// ------------------------------------------------------------

static void fatal_error(const char *message) {
#ifdef _WIN32
    MessageBoxA(NULL, message, "SteamLite (SteamLite.exe)", 0x10);
#endif
    fprintf(stderr, "%s\n", message);
}

static bool load_ntdll_exports(void) {
    HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
    HMODULE kernel32 = GetModuleHandleW(L"Kernel32.dll");
    pRtlGetNtVersionNumbers   = GetProcAddress(ntdll,   "RtlGetNtVersionNumbers");
    pNtQuerySystemInformation = GetProcAddress(ntdll,   "NtQuerySystemInformation");
    pNtQueryInformationProcess= GetProcAddress(ntdll,   "NtQueryInformationProcess");
    pRtlImageNtHeader         = GetProcAddress(ntdll,   "RtlImageNtHeader");
    pSetThreadInformation     = GetProcAddress(kernel32,"SetThreadInformation");
    return ntdll && kernel32 &&
           pRtlGetNtVersionNumbers &&
           pNtQuerySystemInformation &&
           pNtQueryInformationProcess &&
           pRtlImageNtHeader;
}

static bool check_os_version(void) {
    // Original logic demanded Win10 21H2 (19044) or Win11 24H2 (>= 22631)
    // We simplify by checking the build number via RtlGetNtVersionNumbers.
    typedef void (NTAPI *RtlGetNtVersionNumbersFn)(DWORD *, DWORD *, DWORD *);
    DWORD major = 0, minor = 0, build = 0;
    if (!pRtlGetNtVersionNumbers) return false;
    ((RtlGetNtVersionNumbersFn)pRtlGetNtVersionNumbers)(&major, &minor, &build);
    build &= 0x7fff; // upper bit is flag in the decompiled code
    if (major < 10) return false;
    if (build >= 22631) return true;       // Win11 24H2+
    if (build >= 19044) return true;       // Win10 21H2+
    return false;
}

static bool apply_process_mitigations(void) {
#ifdef _WIN32
    // The decompiled code toggles several mitigation policies (ASLR, CFG, Handle checks, etc.)
    // Here we apply the equivalent documented policies using Win32 API calls.
    PROCESS_MITIGATION_ASLR_POLICY aslr = {0};
    aslr.EnableForceRelocateImages = 1;
    aslr.EnableHighEntropy = 1;
    aslr.EnableBottomUpRandomization = 1;
    aslr.DisallowStrippedImages = 1;
    if (!SetProcessMitigationPolicy(ProcessASLRPolicy, &aslr, sizeof(aslr))) return false;

    PROCESS_MITIGATION_STRICT_HANDLE_CHECK_POLICY handles = {0};
    handles.RaiseExceptionOnInvalidHandleReference = 1;
    handles.HandleExceptionsPermanentlyEnabled = 1;
    if (!SetProcessMitigationPolicy(ProcessStrictHandleCheckPolicy, &handles, sizeof(handles))) return false;

    PROCESS_MITIGATION_EXTENSION_POINT_DISABLE_POLICY ext = {0};
    ext.DisableExtensionPoints = 1;
    if (!SetProcessMitigationPolicy(ProcessExtensionPointDisablePolicy, &ext, sizeof(ext))) return false;

    PROCESS_MITIGATION_CONTROL_FLOW_GUARD_POLICY cfg = {0};
    cfg.EnableControlFlowGuard = 1;
    if (!SetProcessMitigationPolicy(ProcessControlFlowGuardPolicy, &cfg, sizeof(cfg))) return false;

    PROCESS_MITIGATION_FONT_DISABLE_POLICY font = {0};
    font.DisableNonSystemFonts = 1;
    if (!SetProcessMitigationPolicy(ProcessFontDisablePolicy, &font, sizeof(font))) return false;

    PROCESS_MITIGATION_IMAGE_LOAD_POLICY img = {0};
    img.PreferSystem32Images = 1;
    img.NoRemoteImages = 1;
    if (!SetProcessMitigationPolicy(ProcessImageLoadPolicy, &img, sizeof(img))) return false;
#endif
    return true;
}

static bool parse_command_line(CommandLineOptions *opts) {
    if (!opts) return false;
    memset(opts, 0, sizeof(*opts));
#ifdef _WIN32
    // Minimal parsing: detect a few switches present in the original function.
    LPSTR cmd = GetCommandLineA();
    if (!cmd) return true; // nothing to parse
    if (strstr(cmd, "-Minimized")) opts->minimized = true;
    if (strstr(cmd, "-SavedLogin")) opts->saved_login = true;
    if (strstr(cmd, "-NoMasterPassword")) opts->skip_master_password = true;
    if (strstr(cmd, "-SkipUpdateMessages")) opts->skip_update_messages = true;
    if (strstr(cmd, "-no-browser")) opts->no_browser = true;
    if (strstr(cmd, "-no-service")) opts->no_service = true;
    if (strstr(cmd, "-DisableSteamCloud")) opts->disable_cloud = true;
    if (strstr(cmd, "-AutoExit")) opts->auto_exit = true;
    if (strstr(cmd, "-SubscriptionPatch")) opts->subscription_patch = true;
    // Launch parameters and app IDs are parsed later; placeholder here.
#else
    (void)opts;
#endif
    return true;
}

static bool setup_patch_support(const CommandLineOptions *opts) {
    if (!opts || !opts->subscription_patch) return true;
#ifdef _WIN32
    // Original code creates an event and a thread for the subscription patch.
    // For now, just confirm the event can be created.
    HANDLE evt = CreateEventW(NULL, FALSE, FALSE, NULL);
    if (!evt) return false;
    CloseHandle(evt);
#endif
    return true;
}

static bool initialize_pointer_authentication(void) {
#ifdef _WIN32
    // The original code dynamically loads PointerAuthentication64.dll from the exe dir.
    // Here we just try to load it from the module search path for now.
    HMODULE h = LoadLibraryW(L"PointerAuthentication64.dll");
    if (!h) return false;
    pPointerAuth_Init          = GetProcAddress(h, "Init");
    pPointerAuth_AllocStorage  = GetProcAddress(h, "AllocatePointerHashStorage");
    pPointerAuth_Keygen        = GetProcAddress(h, "Keygen");
    pPointerAuth_FreeKeygen    = GetProcAddress(h, "FreeKeygen");
    pPointerAuth_ProtectPointer= GetProcAddress(h, "ProtectPointer");
    pPointerAuth_VerifyPointer = GetProcAddress(h, "VerifyPointer");
    if (!pPointerAuth_Init || !pPointerAuth_AllocStorage || !pPointerAuth_Keygen ||
        !pPointerAuth_FreeKeygen || !pPointerAuth_ProtectPointer || !pPointerAuth_VerifyPointer) {
        FreeLibrary(h);
        return false;
    }
    // Call Init + AllocatePointerHashStorage + Keygen + ProtectPointer like the original does.
    typedef char (*InitFn)(void);
    typedef char (*AllocFn)(int);
    typedef void *(*KeygenFn)(uint64_t *);
    typedef char (*ProtectFn)(const void *);
    if (((InitFn)pPointerAuth_Init)() != 1) return false;
    if (((AllocFn)pPointerAuth_AllocStorage)(1) != 1) return false;
    uint64_t key_len = 0;
    void *key = ((KeygenFn)pPointerAuth_Keygen)(&key_len);
    if (!key) return false;
    if (((ProtectFn)pPointerAuth_ProtectPointer)(key) == 0) return false;
#endif
    return true;
}

// ------------------------------------------------------------
// End of file
// ------------------------------------------------------------
