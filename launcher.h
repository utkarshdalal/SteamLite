#ifndef LAUNCHER_H
#define LAUNCHER_H

#include <windows.h>

// Launch game via Steam
// Maps to: Lines 12870-12898
int launch_game(void);

// Game process watcher thread
// Maps to: FUN_140011490 (line 12873)
DWORD WINAPI monitor_game_process(LPVOID lpParam);

// Show game selection menu
// Maps to: Lines 13033-13180
int show_game_menu(void);

// Stop game watcher thread
void stop_game_watcher(void);

#endif // LAUNCHER_H


