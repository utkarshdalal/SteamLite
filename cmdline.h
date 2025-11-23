#ifndef CMDLINE_H
#define CMDLINE_H

#include <windows.h>

// Command line structure (0x1020 bytes as in FUN_140001a50)
// Maps to: puVar18 at line 16000
typedef struct {
    void* buffer1;              // Offset 0x00: Pointer to first buffer (0x800 bytes)
    size_t buffer1_size;        // Offset 0x08: Size of first buffer
    int argc;                   // Offset 0x10: Argument count
    char** argv;                // Offset 0x18: Argument array pointer (0x800 bytes)
    // ... additional data up to 0x203
    char padding[0x1EB];        // Fill to offset 0x203
    char parse_success;         // Offset 0x203: Parse success flag
} cmdline_context_t;

// Global variables for parsed arguments
extern char* g_username;
extern char* g_password;
extern unsigned int g_app_id;
extern unsigned int g_applaunch_option;
extern char* g_launch_parameters;

// Boolean flags from command line (matches DAT_* variables in decompiled code)
extern int g_minimized;             // DAT_14006a??? - Minimized mode
extern int g_saved_login;           // DAT_14006a870 - Use saved login
extern int g_no_master_password;   // DAT_14006a2be - Skip master password
extern int g_skip_update_messages; // DAT_14006a62b - Skip update notifications
extern int g_no_browser;           // DAT_14006a629 - Disable browser
extern int g_no_service;           // DAT_14006a877 - Disable Steam service
extern int g_disable_steam_cloud;  // DAT_14006a874 - Disable Steam Cloud
extern int g_auto_exit;            // DAT_14006a2bf - Auto-exit after game close
extern int g_subscription_patch;   // Special subscription patch mode

// Parse command line arguments
// Maps to: FUN_140001a50 (referenced at line 16011)
int parse_command_line(void);

// Get app ID (for launcher)
unsigned int get_app_id(void);

// Get launch option
unsigned int get_launch_option(void);

// Get launch parameters
const char* get_launch_parameters(void);

// Check if a flag is set
int is_minimized(void);
int is_saved_login(void);
int is_no_master_password(void);
int is_skip_update_messages(void);
int is_no_browser(void);
int is_no_service(void);
int is_disable_steam_cloud(void);
int is_auto_exit(void);
int is_subscription_patch(void);

#endif // CMDLINE_H

