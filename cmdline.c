#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include "cmdline.h"

// Global variables for parsed arguments
char* g_username = NULL;
char* g_password = NULL;
unsigned int g_app_id = 0;                // DAT_14006b568 - Steam App ID to launch
unsigned int g_applaunch_option = 0;      // DAT_14006a29c - Launch option flags
char* g_launch_parameters = NULL;         // DAT_14006a500 - Custom launch parameters

// Boolean flags from command line
int g_minimized = 0;                      // Minimized mode
int g_saved_login = 0;                    // DAT_14006a870 - Use saved login
int g_no_master_password = 0;            // DAT_14006a2be - Skip master password
int g_skip_update_messages = 0;          // DAT_14006a62b - Skip update notifications
int g_no_browser = 0;                    // DAT_14006a629 - Disable browser
int g_no_service = 0;                    // DAT_14006a877 - Disable Steam service
int g_disable_steam_cloud = 0;           // DAT_14006a874 - Disable Steam Cloud
int g_auto_exit = 0;                     // DAT_14006a2bf - Auto-exit after game close
int g_subscription_patch = 0;            // Special subscription patch mode

// Helper function to compare strings (case-insensitive)
// Maps to: FUN_14002cb80 (case-insensitive string compare)
static int strcmp_ignore_case(const char* s1, const char* s2) {
    if (!s1 || !s2) {
        return (s1 == s2) ? 0 : (s1 ? 1 : -1);
    }
    
    while (*s1 && *s2) {
        char c1 = *s1;
        char c2 = *s2;
        // Convert to lowercase
        if (c1 >= 'A' && c1 <= 'Z') c1 += 32;
        if (c2 >= 'A' && c2 <= 'Z') c2 += 32;
        if (c1 != c2) return c1 - c2;
        s1++;
        s2++;
    }
    return *s1 - *s2;
}

// Parse command line arguments
// Maps to: FUN_140001a50 (referenced at line 16011)
// Original allocates 0x1020 bytes for command line context
int parse_command_line(void) {
    // Get command line
    // Line 16010: pCVar19 = GetCommandLineA();
    LPSTR cmd_line = GetCommandLineA();
    if (!cmd_line) {
        return 0;
    }

    // Allocate command line context structure (0x1020 bytes)
    // Line 15998: puVar18 = FUN_14001c9d8(0x1020);
    cmdline_context_t* ctx = (cmdline_context_t*)malloc(sizeof(cmdline_context_t));
    if (!ctx) {
        return 0;
    }

    // Initialize structure
    // Lines 16001-16008
    memset(ctx, 0, sizeof(cmdline_context_t));
    ctx->parse_success = 1; // Line 16008: Set parse flag
    
    // Allocate buffers
    ctx->buffer1 = malloc(0x800);
    ctx->argv = (char**)malloc(0x800);
    if (!ctx->buffer1 || !ctx->argv) {
        free(ctx->buffer1);
        free(ctx->argv);
        free(ctx);
        return 0;
    }
    
    ctx->buffer1_size = 0x800;
    memset(ctx->buffer1, 0, 0x800);
    memset(ctx->argv, 0, 0x800);

    // Simple argument parser - tokenize command line
    int argc = 0;
    char* current = cmd_line;
    int in_quotes = 0;
    int arg_start = 0;
    
    // Count arguments
    while (*current) {
        if (*current == '"') {
            in_quotes = !in_quotes;
        } else if ((*current == ' ' || *current == '\t') && !in_quotes) {
            if (arg_start) {
                argc++;
                arg_start = 0;
            }
        } else if (!arg_start) {
            arg_start = 1;
        }
        current++;
    }
    if (arg_start) argc++;

    ctx->argc = argc;
    
    // Parse arguments into argv
    argc = 0;
    current = cmd_line;
    in_quotes = 0;
    arg_start = 0;
    char* arg_begin = NULL;

    while (*current && argc < 256) { // Limit to prevent overflow
        if (*current == '"') {
            in_quotes = !in_quotes;
            if (!in_quotes && arg_begin) {
                // End of quoted argument
                int len = current - arg_begin;
                ctx->argv[argc] = (char*)malloc(len + 1);
                if (ctx->argv[argc]) {
                    memcpy(ctx->argv[argc], arg_begin, len);
                    ctx->argv[argc][len] = '\0';
                    argc++;
                }
                arg_begin = NULL;
                arg_start = 0;
            } else if (in_quotes && !arg_start) {
                arg_begin = current + 1;
                arg_start = 1;
            }
        } else if ((*current == ' ' || *current == '\t') && !in_quotes) {
            if (arg_begin) {
                int len = current - arg_begin;
                ctx->argv[argc] = (char*)malloc(len + 1);
                if (ctx->argv[argc]) {
                    memcpy(ctx->argv[argc], arg_begin, len);
                    ctx->argv[argc][len] = '\0';
                    argc++;
                }
                arg_begin = NULL;
            }
            arg_start = 0;
        } else if (!arg_start) {
            arg_begin = current;
            arg_start = 1;
        }
        current++;
    }

    if (arg_begin && argc < 256) {
        int len = current - arg_begin;
        ctx->argv[argc] = (char*)malloc(len + 1);
        if (ctx->argv[argc]) {
            memcpy(ctx->argv[argc], arg_begin, len);
            ctx->argv[argc][len] = '\0';
            argc++;
        }
    }

    ctx->argc = argc;

    // Parse known arguments
    // Line 16016: Check if we have arguments
    for (int i = 1; i < ctx->argc; i++) {
        if (!ctx->argv[i]) continue;
        
        // Line 16019-16115: Check for "-SubscriptionPatch" argument
        if (strcmp_ignore_case(ctx->argv[i], "-SubscriptionPatch") == 0) {
            g_subscription_patch = 1;
        }
        // Line 16178: Check for "-Minimized"
        else if (strcmp_ignore_case(ctx->argv[i], "-Minimized") == 0) {
            g_minimized = 1;
        }
        // Line 16199: Check for "-SavedLogin"
        else if (strcmp_ignore_case(ctx->argv[i], "-SavedLogin") == 0) {
            g_saved_login = 1;
        }
        // Line 16220: Check for "-NoMasterPassword"
        else if (strcmp_ignore_case(ctx->argv[i], "-NoMasterPassword") == 0) {
            g_no_master_password = 1;
        }
        // Line 16241: Check for "-SkipUpdateMessages"
        else if (strcmp_ignore_case(ctx->argv[i], "-SkipUpdateMessages") == 0) {
            g_skip_update_messages = 1;
        }
        // Line 16262: Check for "-no-browser"
        else if (strcmp_ignore_case(ctx->argv[i], "-no-browser") == 0) {
            g_no_browser = 1;
        }
        // Line 16283: Check for "-no-service"
        else if (strcmp_ignore_case(ctx->argv[i], "-no-service") == 0) {
            g_no_service = 1;
        }
        // Lines 16299-16328: Check for "-applaunch <appid>"
        else if (strcmp_ignore_case(ctx->argv[i], "-applaunch") == 0 && i + 1 < ctx->argc) {
            i++;
            if (ctx->argv[i]) {
                // Check if argument doesn't start with '-' or '+'
                if (ctx->argv[i][0] != '-' && ctx->argv[i][0] != '+') {
                    // Line 16304: Convert to uint using base 10
                    char* endptr = NULL;
                    errno = 0;
                    unsigned long long val = strtoull(ctx->argv[i], &endptr, 10);
                    // Line 16305-16308: Check for conversion errors
                    if (errno != EINVAL && val != 0) {
                        g_app_id = (unsigned int)val;
                    }
                }
            }
        }
        // Lines 16381-16399: Check for "-applaunchOption <value>"
        else if (strcmp_ignore_case(ctx->argv[i], "-applaunchOption") == 0 && i + 1 < ctx->argc) {
            i++;
            if (ctx->argv[i]) {
                if (ctx->argv[i][0] != '-' && ctx->argv[i][0] != '+') {
                    char* endptr = NULL;
                    errno = 0;
                    unsigned long val = strtoul(ctx->argv[i], &endptr, 10);
                    if (errno != EINVAL) {
                        g_applaunch_option = (unsigned int)val;
                    }
                }
            }
        }
        // Lines 16408-16432: Check for "-LaunchParameters <params>"
        else if (strcmp_ignore_case(ctx->argv[i], "-LaunchParameters") == 0) {
            // Original checks if i == argc - 2 (second to last argument)
            if (i == ctx->argc - 2 && ctx->argv[i + 1]) {
                size_t len = strlen(ctx->argv[i + 1]);
                if (len > 1) {
                    g_launch_parameters = (char*)malloc(len + 1);
                    if (g_launch_parameters) {
                        strcpy_s(g_launch_parameters, len + 1, ctx->argv[i + 1]);
                    }
                }
                i++;
            }
        }
        // Line 16485: Check for "-DisableSteamCloud"
        else if (strcmp_ignore_case(ctx->argv[i], "-DisableSteamCloud") == 0) {
            g_disable_steam_cloud = 1;
        }
        // Line 16506: Check for "-AutoExit"
        else if (strcmp_ignore_case(ctx->argv[i], "-AutoExit") == 0) {
            g_auto_exit = 1;
        }
        // Also support -Username and -Password for compatibility
        else if (strcmp_ignore_case(ctx->argv[i], "-Username") == 0 && i + 1 < ctx->argc) {
            i++;
            if (ctx->argv[i]) {
                size_t len = strlen(ctx->argv[i]);
                g_username = (char*)malloc(len + 1);
                if (g_username) {
                    strcpy_s(g_username, len + 1, ctx->argv[i]);
                }
            }
        }
        else if (strcmp_ignore_case(ctx->argv[i], "-Password") == 0 && i + 1 < ctx->argc) {
            i++;
            if (ctx->argv[i]) {
                size_t len = strlen(ctx->argv[i]);
                g_password = (char*)malloc(len + 1);
                if (g_password) {
                    strcpy_s(g_password, len + 1, ctx->argv[i]);
                }
            }
        }
    }

    // Clean up context
    for (int i = 0; i < ctx->argc; i++) {
        free(ctx->argv[i]);
    }
    free(ctx->buffer1);
    free(ctx->argv);
    
    int success = ctx->parse_success;
    free(ctx);

    return success;
}

// Getter functions
unsigned int get_app_id(void) {
    return g_app_id;
}

unsigned int get_launch_option(void) {
    return g_applaunch_option;
}

const char* get_launch_parameters(void) {
    return g_launch_parameters;
}

int is_minimized(void) {
    return g_minimized;
}

int is_saved_login(void) {
    return g_saved_login;
}

int is_no_master_password(void) {
    return g_no_master_password;
}

int is_skip_update_messages(void) {
    return g_skip_update_messages;
}

int is_no_browser(void) {
    return g_no_browser;
}

int is_no_service(void) {
    return g_no_service;
}

int is_disable_steam_cloud(void) {
    return g_disable_steam_cloud;
}

int is_auto_exit(void) {
    return g_auto_exit;
}

int is_subscription_patch(void) {
    return g_subscription_patch;
}
