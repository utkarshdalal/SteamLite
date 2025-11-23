#ifndef REGISTRY_H
#define REGISTRY_H

#include <windows.h>

// Registry operations for saved credentials
int reg_set_string(const char* key_path, const char* value_name, const char* value);
int reg_get_string(const char* key_path, const char* value_name, char* buffer, size_t buffer_size);
int reg_set_dword(const char* key_path, const char* value_name, DWORD value);
int reg_get_dword(const char* key_path, const char* value_name, DWORD* value);

// Wide string versions for Steam paths
int reg_set_string_w(const WCHAR* key_path, const WCHAR* value_name, const WCHAR* value);
int reg_set_dword_w(const WCHAR* key_path, const WCHAR* value_name, DWORD value);

// Steam-specific registry operations
// Maps to: Lines 17270-17300
void set_steam_registry_keys(void);
void normalize_registry_path(WCHAR* path);
void cleanup_steam_registry(void);

#endif // REGISTRY_H


