#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "registry.h"

// Convert UTF-8 to wide string
static wchar_t* utf8_to_wide(const char* str) {
    if (!str) return NULL;
    int len = MultiByteToWideChar(CP_UTF8, 0, str, -1, NULL, 0);
    if (len == 0) return NULL;
    wchar_t* wide = (wchar_t*)malloc(len * sizeof(wchar_t));
    if (!wide) return NULL;
    MultiByteToWideChar(CP_UTF8, 0, str, -1, wide, len);
    return wide;
}

// Set registry string value
int reg_set_string(const char* key_path, const char* value_name, const char* value) {
    wchar_t* key_wide = utf8_to_wide(key_path);
    wchar_t* name_wide = utf8_to_wide(value_name);
    wchar_t* value_wide = utf8_to_wide(value);
    
    if (!key_wide || !name_wide || !value_wide) {
        free(key_wide);
        free(name_wide);
        free(value_wide);
        return 0;
    }

    HKEY hkey;
    LONG result = RegCreateKeyExW(HKEY_CURRENT_USER, key_wide, 0, NULL, 
                                   REG_OPTION_NON_VOLATILE, KEY_WRITE, NULL, &hkey, NULL);
    if (result != ERROR_SUCCESS) {
        free(key_wide);
        free(name_wide);
        free(value_wide);
        return 0;
    }

    result = RegSetValueExW(hkey, name_wide, 0, REG_SZ, (BYTE*)value_wide, 
                            (DWORD)((wcslen(value_wide) + 1) * sizeof(wchar_t)));
    RegCloseKey(hkey);

    free(key_wide);
    free(name_wide);
    free(value_wide);

    return (result == ERROR_SUCCESS) ? 1 : 0;
}

// Get registry string value
int reg_get_string(const char* key_path, const char* value_name, char* buffer, size_t buffer_size) {
    wchar_t* key_wide = utf8_to_wide(key_path);
    wchar_t* name_wide = utf8_to_wide(value_name);
    
    if (!key_wide || !name_wide) {
        free(key_wide);
        free(name_wide);
        return 0;
    }

    HKEY hkey;
    LONG result = RegOpenKeyExW(HKEY_CURRENT_USER, key_wide, 0, KEY_READ, &hkey);
    if (result != ERROR_SUCCESS) {
        free(key_wide);
        free(name_wide);
        return 0;
    }

    wchar_t* value_wide = (wchar_t*)malloc(buffer_size * sizeof(wchar_t));
    if (!value_wide) {
        RegCloseKey(hkey);
        free(key_wide);
        free(name_wide);
        return 0;
    }

    DWORD data_size = (DWORD)(buffer_size * sizeof(wchar_t));
    result = RegQueryValueExW(hkey, name_wide, NULL, NULL, (BYTE*)value_wide, &data_size);
    RegCloseKey(hkey);

    if (result == ERROR_SUCCESS) {
        // Convert wide to UTF-8
        int len = WideCharToMultiByte(CP_UTF8, 0, value_wide, -1, buffer, (int)buffer_size, NULL, NULL);
        free(key_wide);
        free(name_wide);
        free(value_wide);
        return (len > 0) ? 1 : 0;
    }

    free(key_wide);
    free(name_wide);
    free(value_wide);
    return 0;
}

// Set registry DWORD value
int reg_set_dword(const char* key_path, const char* value_name, DWORD value) {
    wchar_t* key_wide = utf8_to_wide(key_path);
    wchar_t* name_wide = utf8_to_wide(value_name);
    
    if (!key_wide || !name_wide) {
        free(key_wide);
        free(name_wide);
        return 0;
    }

    HKEY hkey;
    LONG result = RegCreateKeyExW(HKEY_CURRENT_USER, key_wide, 0, NULL, 
                                   REG_OPTION_NON_VOLATILE, KEY_WRITE, NULL, &hkey, NULL);
    if (result != ERROR_SUCCESS) {
        free(key_wide);
        free(name_wide);
        return 0;
    }

    result = RegSetValueExW(hkey, name_wide, 0, REG_DWORD, (BYTE*)&value, sizeof(DWORD));
    RegCloseKey(hkey);

    free(key_wide);
    free(name_wide);

    return (result == ERROR_SUCCESS) ? 1 : 0;
}

// Get registry DWORD value
int reg_get_dword(const char* key_path, const char* value_name, DWORD* value) {
    wchar_t* key_wide = utf8_to_wide(key_path);
    wchar_t* name_wide = utf8_to_wide(value_name);
    
    if (!key_wide || !name_wide || !value) {
        free(key_wide);
        free(name_wide);
        return 0;
    }

    HKEY hkey;
    LONG result = RegOpenKeyExW(HKEY_CURRENT_USER, key_wide, 0, KEY_READ, &hkey);
    if (result != ERROR_SUCCESS) {
        free(key_wide);
        free(name_wide);
        return 0;
    }

    DWORD data_size = sizeof(DWORD);
    result = RegQueryValueExW(hkey, name_wide, NULL, NULL, (BYTE*)value, &data_size);
    RegCloseKey(hkey);

    free(key_wide);
    free(name_wide);

    return (result == ERROR_SUCCESS) ? 1 : 0;
}

// Wide string version for registry set string
// Used for Steam paths which are already in wide format
int reg_set_string_w(const WCHAR* key_path, const WCHAR* value_name, const WCHAR* value) {
    if (!key_path || !value_name || !value) {
        return 0;
    }

    HKEY hkey;
    LONG result = RegCreateKeyExW(HKEY_CURRENT_USER, key_path, 0, NULL, 
                                   REG_OPTION_NON_VOLATILE, KEY_WRITE, NULL, &hkey, NULL);
    if (result != ERROR_SUCCESS) {
        return 0;
    }

    result = RegSetValueExW(hkey, value_name, 0, REG_SZ, (BYTE*)value, 
                            (DWORD)((wcslen(value) + 1) * sizeof(WCHAR)));
    RegCloseKey(hkey);

    return (result == ERROR_SUCCESS) ? 1 : 0;
}

// Wide string version for registry set DWORD
int reg_set_dword_w(const WCHAR* key_path, const WCHAR* value_name, DWORD value) {
    if (!key_path || !value_name) {
        return 0;
    }

    HKEY hkey;
    LONG result = RegCreateKeyExW(HKEY_CURRENT_USER, key_path, 0, NULL, 
                                   REG_OPTION_NON_VOLATILE, KEY_WRITE, NULL, &hkey, NULL);
    if (result != ERROR_SUCCESS) {
        return 0;
    }

    result = RegSetValueExW(hkey, value_name, 0, REG_DWORD, (BYTE*)&value, sizeof(DWORD));
    RegCloseKey(hkey);

    return (result == ERROR_SUCCESS) ? 1 : 0;
}

// Normalize registry path - convert backslashes to forward slashes
// Maps to: Line 17298 FUN_140009190
void normalize_registry_path(WCHAR* path) {
    if (!path) return;
    
    WCHAR* p = path;
    while (*p) {
        if (*p == L'\\') {
            *p = L'/';
        }
        p++;
    }
}

// Set Steam registry keys
// Maps to: Lines 17270-17297
void set_steam_registry_keys(void) {
    // Get paths from main.c
    extern const WCHAR* get_steamclient64_path(void);
    extern const WCHAR* get_steamclient32_path(void);
    extern const WCHAR* get_steam_exe_path(void);
    extern const WCHAR* get_exe_directory(void);
    extern DWORD get_current_process_id(void);

    const WCHAR* steamclient64 = get_steamclient64_path();
    const WCHAR* steamclient32 = get_steamclient32_path();
    const WCHAR* steam_exe = get_steam_exe_path();
    const WCHAR* steam_path = get_exe_directory();
    DWORD pid = get_current_process_id();

    // Make copies for normalization
    WCHAR steamclient64_norm[520];
    WCHAR steamclient32_norm[520];
    WCHAR steam_exe_norm[520];
    WCHAR steam_path_norm[520];

    wcscpy_s(steamclient64_norm, 520, steamclient64);
    wcscpy_s(steamclient32_norm, 520, steamclient32);
    wcscpy_s(steam_exe_norm, 520, steam_exe);
    wcscpy_s(steam_path_norm, 520, steam_path);

    // Line 17270: Set SteamClientDll64
    // FUN_140009090(L"Software\\Valve\\Steam\\ActiveProcess", L"SteamClientDll64", (BYTE *)pauVar24);
    reg_set_string_w(L"Software\\Valve\\Steam\\ActiveProcess", 
                     L"SteamClientDll64", 
                     steamclient64_norm);

    // Line 17271: Set SteamClientDll (32-bit)
    // FUN_140009090(L"Software\\Valve\\Steam\\ActiveProcess", L"SteamClientDll", (BYTE *)local_9d0);
    reg_set_string_w(L"Software\\Valve\\Steam\\ActiveProcess", 
                     L"SteamClientDll", 
                     steamclient32_norm);

    // Line 17273: Set pid
    // FUN_140008ec0(L"Software\\Valve\\Steam\\ActiveProcess", L"pid", DAT_14006b548);
    reg_set_dword_w(L"Software\\Valve\\Steam\\ActiveProcess", 
                    L"pid", 
                    pid);

    // Line 17276: Set SteamExe
    // FUN_140009090(L"Software\\Valve\\Steam", L"SteamExe", (BYTE *)pauVar28);
    reg_set_string_w(L"Software\\Valve\\Steam", 
                     L"SteamExe", 
                     steam_exe_norm);

    // Line 17280: Set SteamPath
    // FUN_140009090(L"Software\\Valve\\Steam", L"SteamPath", (BYTE *)local_878);
    reg_set_string_w(L"Software\\Valve\\Steam", 
                     L"SteamPath", 
                     steam_path_norm);

    // Line 17298: Normalize SteamPath (convert backslashes to forward slashes)
    // FUN_140009190(L"Software\\Valve\\Steam", L"SteamPath", (BYTE *)local_878);
    normalize_registry_path(steam_path_norm);
    reg_set_string_w(L"Software\\Valve\\Steam", 
                     L"SteamPath", 
                     steam_path_norm);

    // Line 17300: Additional registry cleanup/setup
    // FUN_140008fa0();
    // This appears to be additional registry initialization, skipped for now
}

// Cleanup Steam registry on shutdown
// Maps to: Line 17300 and cleanup operations
void cleanup_steam_registry(void) {
    // Set pid to 0 to indicate we're no longer active
    reg_set_dword_w(L"Software\\Valve\\Steam\\ActiveProcess", L"pid", 0);
    
    // Clear the DLL paths
    reg_set_string_w(L"Software\\Valve\\Steam\\ActiveProcess", L"SteamClientDll64", L"");
    reg_set_string_w(L"Software\\Valve\\Steam\\ActiveProcess", L"SteamClientDll", L"");
}
