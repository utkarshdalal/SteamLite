#ifndef PATHS_H
#define PATHS_H

#include <windows.h>

// Get various path information set up during initialization
const WCHAR* get_exe_directory(void);
const WCHAR* get_steamclient64_path(void);
const WCHAR* get_steamclient32_path(void);
const WCHAR* get_steam_exe_path(void);
DWORD get_current_process_id(void);

#endif // PATHS_H

