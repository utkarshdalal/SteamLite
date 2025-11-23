#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include "auth.h"
#include "cmdline.h"
#include "registry.h"
#include "steam_loader.h"
#include "steam_interfaces.h"
#include "pointer_auth.h"
#include "errors.h"

// Forward declarations
static int show_login_menu(void);
static int show_credential_dialog(char* username, size_t username_size, char* password, size_t password_size, char* master_password, size_t master_size);
static int perform_steam_logon(const char* username, const char* password);

// Prompt for credentials (command-line)
int prompt_credentials(char* username, size_t username_size, char* password, size_t password_size) {
    printf("Enter Steam Username: ");
    if (fgets(username, (int)username_size, stdin) == NULL) {
        return 0;
    }
    // Remove newline
    size_t len = strlen(username);
    if (len > 0 && username[len - 1] == '\n') {
        username[len - 1] = '\0';
    }

    printf("Enter Steam Password: ");
    // For password, we should hide input, but for simplicity, just read it
    if (fgets(password, (int)password_size, stdin) == NULL) {
        return 0;
    }
    // Remove newline
    len = strlen(password);
    if (len > 0 && password[len - 1] == '\n') {
        password[len - 1] = '\0';
    }

    return 1;
}

// Show login menu
// Maps to: Lines 10894-10928
static int show_login_menu(void) {
    int choice = 0;
    
    printf("\n");
    printf("===========================================\n");
    printf("          SteamLite64 Login Menu          \n");
    printf("===========================================\n");
    printf("\n");
    printf("1. Create Steam account\n");
    printf("2. Login with Steam account (Secure Desktop)\n");
    printf("3. Login with Steam account (Insecure)\n");
    printf("4. Use saved SteamLite credentials\n");
    printf("5. Use saved Steam credentials\n");
    printf("6. Delete saved SteamLite credentials\n");
    printf("7. Exit\n");
    printf("\n");
    printf("Enter your choice (1-7): ");
    
    if (scanf("%d", &choice) != 1) {
        choice = 7;  // Default to exit on invalid input
    }
    
    // Clear input buffer
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
    
    return choice;
}

// Show credential dialog (simplified console version)
// Maps to: Lines 10426-10630
// Original uses a Win32 dialog with resource ID 0x6f and 3 edit controls
// We'll use console input for simplicity
static int show_credential_dialog(char* username, size_t username_size, char* password, size_t password_size, char* master_password, size_t master_size) {
    printf("\n");
    printf("===========================================\n");
    printf("         Steam Credential Entry           \n");
    printf("===========================================\n");
    printf("\n");
    
    // Get username (2-256 characters as per line 10561)
    printf("Steam Username (2-256 chars): ");
    if (fgets(username, (int)username_size, stdin) == NULL) {
        return 0;
    }
    size_t len = strlen(username);
    if (len > 0 && username[len - 1] == '\n') {
        username[len - 1] = '\0';
        len--;
    }
    
    // Validate username length (lines 10561-10577)
    if (len < 2 || len > 256) {
        printf("Error: Username must be between 2 and 256 characters.\n");
        return 0;
    }
    
    // Get password (8-256 characters as per line 10582)
    printf("Steam Password (8-256 chars): ");
    if (fgets(password, (int)password_size, stdin) == NULL) {
        return 0;
    }
    len = strlen(password);
    if (len > 0 && password[len - 1] == '\n') {
        password[len - 1] = '\0';
        len--;
    }
    
    // Validate password length (lines 10582-10598)
    if (len < 8 || len > 256) {
        printf("Error: Password must be between 8 and 256 characters.\n");
        return 0;
    }
    
    // Get master password (optional, skip if -NoMasterPassword flag is set)
    if (!is_no_master_password()) {
        printf("Master Password (optional, press Enter to skip): ");
        if (fgets(master_password, (int)master_size, stdin) == NULL) {
            master_password[0] = '\0';
        } else {
            len = strlen(master_password);
            if (len > 0 && master_password[len - 1] == '\n') {
                master_password[len - 1] = '\0';
            }
        }
    } else {
        master_password[0] = '\0';
    }
    
    return 1;
}

// Perform Steam logon using Steam API
// Maps to: Lines 10626-10633
static int perform_steam_logon(const char* username, const char* password) {
    if (!g_steam_apps) {
        fprintf(stderr, "Steam apps interface not available!\n");
        return 0;
    }
    
    // Get pointer authentication key
    void* key = get_pointer_key();
    int key_size = get_pointer_key_size();
    
    // Line 10626: Verify pointer before Steam API calls
    // (*DAT_14006abc8)(DAT_14006b480, DAT_14006a8f8, DAT_14006b588, 0);
    if (!verify_pointer(g_steam_apps, key, key_size, 0)) {
        fprintf(stderr, "Pointer verification failed before Steam logon!\n");
        return 0;
    }
    
    // Line 10627: Call LogOnWithUsername
    // Vtable offset 0x188 on DAT_14006b480 (ISteamApps interface)
    // cVar2 = (**(code **)(*DAT_14006b480 + 0x188))(DAT_14006b480, DAT_14006a8d8);
    printf("Logging in with username...\n");
    char result = steam_apps_logon_username(g_steam_apps, username);
    
    // Lines 10628-10629: Call LogOnWithPassword
    // Vtable offset 0x1b0 on DAT_14006b480
    // (**(code **)(*DAT_14006b480 + 0x1b0))(DAT_14006b480, DAT_14006a8d8, DAT_14006a048, cVar2 == '\x01');
    printf("Logging in with password...\n");
    steam_apps_logon_username_password(g_steam_apps, username, password, (result == 1) ? 1 : 0);
    
    // Line 10630: RunCallbacks
    // Vtable offset 8 on DAT_14006b480
    // (**(code **)(*DAT_14006b480 + 8))();
    printf("Processing callbacks...\n");
    steam_apps_run_callbacks(g_steam_apps);
    
    return 1;
}

// Perform Steam login (main entry point)
// Maps to: Lines 10894-10928 (menu) and 10626-10633 (authentication)
int steam_login(void) {
    char username[257] = {0};       // DAT_14006a8d8
    char password[257] = {0};       // DAT_14006a048
    char master_password[257] = {0}; // DAT_14006b530
    int use_saved = 0;
    int choice = 0;

    // Check for command line username/password
    if (g_username && g_password) {
        // Use credentials from command line
        strncpy_s(username, sizeof(username), g_username, _TRUNCATE);
        strncpy_s(password, sizeof(password), g_password, _TRUNCATE);
        
        // Perform login
        if (!perform_steam_logon(username, password)) {
            // Lines 10631-10633: Clear credentials from memory
            memset(username, 0, sizeof(username));
            memset(password, 0, sizeof(password));
            memset(master_password, 0, sizeof(master_password));
            return 0;
        }
        
        // Wait for login to complete
        Sleep(1000);
        
        // Lines 10631-10633: Clear credentials from memory
        memset(username, 0, sizeof(username));
        memset(password, 0, sizeof(password));
        memset(master_password, 0, sizeof(master_password));
        
        return 1;
    }

    // Check for saved login flag
    if (is_saved_login()) {
        if (reg_get_string("Software\\SteamLite", "Username", username, sizeof(username)) &&
            reg_get_string("Software\\SteamLite", "Password", password, sizeof(password))) {
            use_saved = 1;
            printf("Using saved credentials...\n");
            
            // Perform login
            if (!perform_steam_logon(username, password)) {
                memset(username, 0, sizeof(username));
                memset(password, 0, sizeof(password));
                memset(master_password, 0, sizeof(master_password));
                return 0;
            }
            
            Sleep(1000);
            
            memset(username, 0, sizeof(username));
            memset(password, 0, sizeof(password));
            memset(master_password, 0, sizeof(master_password));
            
            return 1;
        } else {
            printf("No saved credentials found.\n");
        }
    }

    // Show login menu
    // Lines 10894-10928
    while (1) {
        choice = show_login_menu();
        
        switch (choice) {
            case 1: // Create Steam account
                printf("\nOpening Steam account creation page...\n");
                printf("Please visit: https://store.steampowered.com/join/\n");
                printf("Press Enter to continue...\n");
                getchar();
                break;
                
            case 2: // Login with Steam account (Secure Desktop)
            case 3: // Login with Steam account (Insecure)
                // Lines 10426-10630: Show credential dialog
                if (!show_credential_dialog(username, sizeof(username), password, sizeof(password), 
                                           master_password, sizeof(master_password))) {
                    printf("Failed to get credentials.\n");
                    continue;
                }
                
                // Lines 10626-10630: Perform Steam logon
                if (!perform_steam_logon(username, password)) {
                    printf("Login failed. Please try again.\n");
                    memset(username, 0, sizeof(username));
                    memset(password, 0, sizeof(password));
                    memset(master_password, 0, sizeof(master_password));
                    continue;
                }
                
                // Wait for login to complete
                Sleep(1000);
                
                // Check if logged in
                if (g_steam_user && steam_user_is_logged_on(g_steam_user)) {
                    printf("Login successful!\n");
                    
                    // Save credentials if requested (simplified - always save for option 2)
                    if (choice == 2) {
                        reg_set_string("Software\\SteamLite", "Username", username);
                        reg_set_string("Software\\SteamLite", "Password", password);
                        printf("Credentials saved.\n");
                    }
                    
                    // Lines 10631-10633: Clear credentials from memory
                    memset(username, 0, sizeof(username));
                    memset(password, 0, sizeof(password));
                    memset(master_password, 0, sizeof(master_password));
                    
                    return 1;
                } else {
                    printf("Login failed. Please check your credentials.\n");
                    memset(username, 0, sizeof(username));
                    memset(password, 0, sizeof(password));
                    memset(master_password, 0, sizeof(master_password));
                    continue;
                }
                
            case 4: // Use saved SteamLite credentials
                if (reg_get_string("Software\\SteamLite", "Username", username, sizeof(username)) &&
                    reg_get_string("Software\\SteamLite", "Password", password, sizeof(password))) {
                    printf("Using saved SteamLite credentials...\n");
                    
                    if (!perform_steam_logon(username, password)) {
                        printf("Login failed.\n");
                        memset(username, 0, sizeof(username));
                        memset(password, 0, sizeof(password));
                        continue;
                    }
                    
                    Sleep(1000);
                    
                    if (g_steam_user && steam_user_is_logged_on(g_steam_user)) {
                        printf("Login successful!\n");
                        memset(username, 0, sizeof(username));
                        memset(password, 0, sizeof(password));
                        memset(master_password, 0, sizeof(master_password));
                        return 1;
                    } else {
                        printf("Login failed.\n");
                        memset(username, 0, sizeof(username));
                        memset(password, 0, sizeof(password));
                        continue;
                    }
                } else {
                    printf("No saved SteamLite credentials found.\n");
                }
                break;
                
            case 5: // Use saved Steam credentials
                // Try to get credentials from Steam registry
                if (reg_get_string("Software\\Valve\\Steam", "AutoLoginUser", username, sizeof(username))) {
                    printf("Found Steam auto-login user: %s\n", username);
                    printf("Note: Password retrieval from Steam not implemented for security.\n");
                    printf("Please use option 2 or 3 to login manually.\n");
                } else {
                    printf("No saved Steam credentials found.\n");
                }
                break;
                
            case 6: // Delete saved SteamLite credentials
                reg_set_string("Software\\SteamLite", "Username", "");
                reg_set_string("Software\\SteamLite", "Password", "");
                printf("Saved SteamLite credentials deleted.\n");
                break;
                
            case 7: // Exit
            default:
                printf("Exiting...\n");
                return 0;
        }
    }
    
    return 0;
}
