#ifndef STEAM_LOADER_H
#define STEAM_LOADER_H

#include <windows.h>

// Steam interface pointers
extern void* g_steam_client;
extern void* g_steam_user;
extern void* g_steam_apps;
extern void* g_steam_engine;
extern void* g_app_manager;

// Function pointer types
typedef void* (*CreateInterfaceFunc)(const char* name, int* return_code);
typedef void* (*GetProcAddressFunc)(HMODULE, const char*);
typedef int (*Steam_BGetCallbackFunc)(void);
typedef void (*Steam_FreeLastCallbackFunc)(void);

// Load Steam DLL and get CreateInterface
int load_steam_dll(void);

// Get Steam interfaces
int get_steam_interfaces(void);

// Get callback functions
// Maps to: Lines 18465-18490
Steam_BGetCallbackFunc get_steam_bgc_callback(void);
Steam_FreeLastCallbackFunc get_steam_free_callback(void);

// Shutdown Steam
void shutdown_steam(void);

#endif // STEAM_LOADER_H


