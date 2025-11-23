#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "launcher.h"
#include "cmdline.h"
#include "steam_loader.h"
#include "steam_interfaces.h"
#include "pointer_auth.h"
#include "errors.h"

// External references
extern unsigned int g_applaunch_option;
extern void* g_steam_apps;
extern void* g_steam_client;

// Global variables
static HANDLE g_game_watcher_thread = NULL;    // DAT_14006ac00
static unsigned int g_current_app_id = 0;
static volatile int g_game_running = 1;        // Flag to signal game exit

// Game process watcher thread
// Maps to: FUN_140011490 (line 12873)
DWORD WINAPI monitor_game_process(LPVOID lpParam) {
    unsigned int app_id = *(unsigned int*)lpParam;
    
    printf("Game watcher thread started for App ID: %u\n", app_id);
    
    // Wait for game to exit
    // In a real implementation, we'd monitor the actual process
    // For this simplified version, we'll check Steam callbacks
    while (g_game_running) {
        Sleep(1000);
        
        // In the real implementation, this would check if the game process is still running
        // For now, we'll just wait - the user can interrupt with Ctrl+C
        // TODO: Implement actual process monitoring via Steam callbacks or process enumeration
    }
    
    printf("Game watcher thread detected game exit.\n");
    return 0;
}

// Launch game via Steam
// Maps to: Lines 12870-12898
int launch_game(void) {
    unsigned int app_id = get_app_id();
    if (app_id == 0) {
        display_error("No app ID specified");
        return 0;
    }

    g_current_app_id = app_id;
    g_game_running = 1;

    // Set environment variables
    char app_id_str[32];
    sprintf_s(app_id_str, sizeof(app_id_str), "%u", app_id);
    SetEnvironmentVariableA("SteamAppId", app_id_str);
    SetEnvironmentVariableA("SteamGameId", app_id_str);

    // Get launch option from command line
    unsigned int launch_option = get_launch_option();

    // Apply launch parameters if provided
    const char* launch_params = get_launch_parameters();
    if (launch_params && strlen(launch_params) > 0) {
        printf("Launch parameters: %s\n", launch_params);
        // Set as environment variable for the game
        SetEnvironmentVariableA("SteamLaunchParameters", launch_params);
    }

    // Launch via Steam Client interface
    if (!g_steam_client) {
        display_error("Steam client interface not available");
        return 0;
    }

    // Verify pointer before Steam API calls
    void* key = get_pointer_key();
    int key_size = get_pointer_key_size();
    if (!verify_pointer(g_steam_client, key, key_size, 0)) {
        display_error("Pointer verification failed before launching game");
        return 0;
    }

    printf("Launching game (App ID: %u, Launch Option: %u)...\n", app_id, launch_option);

    // Call LaunchApp via Steam interface
    // This is a simplified version - the real implementation uses vtable calls
    void* callback_handle = steam_client_launch_app(g_steam_client, &app_id, launch_option);
    if (!callback_handle) {
        display_error("Failed to launch app");
        return 0;
    }

    // Run callbacks to process launch
    if (g_steam_apps) {
        steam_apps_run_callbacks(g_steam_apps);
    }

    // Wait a bit for launch to initiate
    Sleep(500);

    // Line 12873: Create game process watcher thread
    // DAT_14006ac00 = FUN_14002dbb0(NULL, 0, FUN_140011490, 0, 0, NULL);
    g_game_watcher_thread = CreateThread(NULL, 0, monitor_game_process, &g_current_app_id, 0, NULL);
    if (!g_game_watcher_thread) {
        // Line 12875-12878: Error message
        MessageBoxA(NULL, 
                    "Failed to create game process watcher thread! (-applaunch)",
                    "SteamLite64",
                    MB_ICONERROR);
        return 0;
    }

    printf("Game launched successfully (App ID: %u)\n", app_id);

    // Lines 12887-12896: Handle auto-exit mode
    if (is_auto_exit()) {
        printf("Auto-exit mode enabled. Waiting for game to close...\n");
        
        // Line 12890: Wait for game watcher thread
        WaitForSingleObject(g_game_watcher_thread, INFINITE);
        
        // Close thread handle
        CloseHandle(g_game_watcher_thread);
        g_game_watcher_thread = NULL;
        
        // Line 12893: Sleep 3 seconds
        Sleep(3000);
        
        printf("Game closed. Auto-exiting SteamLite64...\n");
        
        // Line 12895: Shutdown will be called by main
        return 1;
    }

    return 1;
}

// Show game selection menu
// Maps to: Lines 13033-13180
// This is a simplified version - the real implementation shows owned games
int show_game_menu(void) {
    printf("\n");
    printf("===========================================\n");
    printf("        SteamLite64 Game Launcher         \n");
    printf("===========================================\n");
    printf("\n");
    printf("To launch a game, use: SteamLite64.exe -applaunch <appid>\n");
    printf("\n");
    printf("Common App IDs:\n");
    printf("  730   - Counter-Strike: Global Offensive\n");
    printf("  440   - Team Fortress 2\n");
    printf("  570   - Dota 2\n");
    printf("  252490 - Rust\n");
    printf("  271590 - Grand Theft Auto V\n");
    printf("\n");
    printf("Or visit https://steamdb.info to find App IDs\n");
    printf("\n");
    printf("Press Enter to exit...\n");
    getchar();
    
    return 0;
}

// Stop game watcher thread
void stop_game_watcher(void) {
    if (g_game_watcher_thread) {
        g_game_running = 0;
        WaitForSingleObject(g_game_watcher_thread, 5000); // Wait up to 5 seconds
        CloseHandle(g_game_watcher_thread);
        g_game_watcher_thread = NULL;
    }
}
