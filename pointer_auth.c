#include <windows.h>
#include <stdio.h>
#include "pointer_auth.h"

// Global state for pointer authentication
static HMODULE g_auth_dll = NULL;              // PointerAuthentication64.dll handle
static int g_auth_initialized = 0;             // Initialization flag
static void* g_pointer_key = NULL;             // DAT_14006b4d8 - Key from Keygen
static int g_pointer_key_size = 0;             // DAT_14006ae38 - Key size

// Function pointer types matching the DLL exports
// Lines 18072-18081
typedef char (*InitFunc)(void);
typedef char (*AllocateStorageFunc)(int);
typedef void* (*KeygenFunc)(int* key_size);
typedef void (*FreeKeygenFunc)(void* key);
typedef char (*ProtectPointerFunc)(void* ptr, void* key, int key_size);
typedef char (*VerifyPointerFunc)(void* ptr, void* key, int key_size, int allow_null);

// Function pointers
static InitFunc g_init = NULL;                          // DAT_14006b4c8
static AllocateStorageFunc g_allocate = NULL;           // DAT_14006b580
static KeygenFunc g_keygen = NULL;                      // DAT_14006a900
static FreeKeygenFunc g_free_keygen = NULL;             // DAT_14006b248
static ProtectPointerFunc g_protect = NULL;             // DAT_14006b4c0
static VerifyPointerFunc g_verify = NULL;               // DAT_14006abc8

// Initialize pointer authentication
// Maps to: Lines 18176-18201
int init_pointer_auth(void) {
    if (g_auth_initialized) return 1;

    // Get exe directory to build DLL path
    extern const WCHAR* get_exe_directory(void);
    const WCHAR* exe_dir = get_exe_directory();
    
    // Line 17023: Build path to PointerAuthentication64.dll
    // swprintf_s(pauVar24, 0x104, L"%s\\PointerAuthentication64.dll", g_exe_dir);
    WCHAR dll_path[520];
    swprintf_s(dll_path, 520, L"%s\\PointerAuthentication64.dll", exe_dir);

    // Line 18064: Load DLL
    // FUN_140008690((LPCWSTR)pauVar24,(LPCSTR)0x0,'\0',...);
    g_auth_dll = LoadLibraryW(dll_path);
    if (!g_auth_dll) {
        // Graceful degradation - DLL not available
        fprintf(stderr, "Failed to load PointerAuthentication dll!\n");
        return 0;
    }

    // Lines 18072-18081: Get function pointers
    // DAT_14006b4c8 = GetProcAddress((HMODULE)local_a78._24_8_,"Init");
    g_init = (InitFunc)GetProcAddress(g_auth_dll, "Init");
    // DAT_14006b580 = GetProcAddress((HMODULE)uVar26,"AllocatePointerHashStorage");
    g_allocate = (AllocateStorageFunc)GetProcAddress(g_auth_dll, "AllocatePointerHashStorage");
    // DAT_14006a900 = GetProcAddress((HMODULE)uVar26,"Keygen");
    g_keygen = (KeygenFunc)GetProcAddress(g_auth_dll, "Keygen");
    // DAT_14006b248 = GetProcAddress((HMODULE)uVar26,"FreeKeygen");
    g_free_keygen = (FreeKeygenFunc)GetProcAddress(g_auth_dll, "FreeKeygen");
    // DAT_14006b4c0 = GetProcAddress((HMODULE)uVar26,"ProtectPointer");
    g_protect = (ProtectPointerFunc)GetProcAddress(g_auth_dll, "ProtectPointer");
    // DAT_14006abc8 = GetProcAddress((HMODULE)uVar26,"VerifyPointer");
    g_verify = (VerifyPointerFunc)GetProcAddress(g_auth_dll, "VerifyPointer");

    // Lines 18082-18085: Check if all functions loaded
    if (!g_init || !g_allocate || !g_keygen || !g_free_keygen || !g_protect || !g_verify) {
        fprintf(stderr, "Failed to get functions in PointerAuthentication dll!\n");
        FreeLibrary(g_auth_dll);
        g_auth_dll = NULL;
        return 0;
    }

    // Line 18176: cVar2 = (*DAT_14006b4c8)();
    char result = g_init();
    if (result != '\x01') {
        fprintf(stderr, "PointerAuthentication Init Failed!\n");
        FreeLibrary(g_auth_dll);
        g_auth_dll = NULL;
        return 0;
    }

    // Line 18184: cVar2 = (*DAT_14006b580)(1);
    result = g_allocate(1);
    if (result != '\x01') {
        fprintf(stderr, "PointerAuthentication Alloc Failed!\n");
        FreeLibrary(g_auth_dll);
        g_auth_dll = NULL;
        return 0;
    }

    // Line 18192: pwVar40 = (wchar_t *)(*DAT_14006a900)(&DAT_14006ae38);
    // DAT_14006b4d8 = pwVar40;
    g_pointer_key = g_keygen(&g_pointer_key_size);
    if (g_pointer_key == NULL) {
        fprintf(stderr, "PointerAuthentication Keygen Failed!\n");
        FreeLibrary(g_auth_dll);
        g_auth_dll = NULL;
        return 0;
    }

    // Line 18201: cVar2 = (*DAT_14006b4c0)(unaff_retaddr);
    // Note: In the decompiled code, it protects a specific pointer here
    // We'll handle protection on demand

    g_auth_initialized = 1;
    printf("PointerAuthentication initialized successfully\n");
    return 1;
}

// Protect a pointer before storing
// Maps to: Line 18201, Called at lines 18298, 18302, 18306
void* protect_pointer(void* ptr, void* key, int key_size) {
    if (!g_auth_initialized || !g_protect) return ptr;
    if (!key) {
        key = g_pointer_key;
        key_size = g_pointer_key_size;
    }
    
    char result = g_protect(ptr, key, key_size);
    if (result != '\0') {
        return ptr;
    }
    return NULL;  // Protection failed
}

// Verify pointer authenticity before use
// Maps to: Called at lines 18326, 18465, etc.
// Line 18326: (*DAT_14006abc8)(DAT_14006b480,DAT_14006a8f8,DAT_14006b588,0);
int verify_pointer(void* ptr, void* key, int key_size, int allow_null) {
    if (!g_auth_initialized || !g_verify) return 1; // Pass if not available
    if (!key) {
        key = g_pointer_key;
        key_size = g_pointer_key_size;
    }
    
    char result = g_verify(ptr, key, key_size, allow_null);
    return (result != '\0') ? 1 : 0;
}

// Cleanup pointer authentication
void cleanup_pointer_auth(void) {
    if (g_pointer_key && g_free_keygen) {
        g_free_keygen(g_pointer_key);
        g_pointer_key = NULL;
        g_pointer_key_size = 0;
    }
    if (g_auth_dll) {
        FreeLibrary(g_auth_dll);
        g_auth_dll = NULL;
    }
    g_auth_initialized = 0;
}

// Get the generated key
void* get_pointer_key(void) {
    return g_pointer_key;
}

int get_pointer_key_size(void) {
    return g_pointer_key_size;
}
