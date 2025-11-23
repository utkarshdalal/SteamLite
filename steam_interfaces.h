#ifndef STEAM_INTERFACES_H
#define STEAM_INTERFACES_H

#include "steam_loader.h"

// Steam interface method wrappers
int steam_apps_logon_username(void* apps, const char* username);
int steam_apps_logon_username_password(void* apps, const char* username, const char* password, int remember);
void steam_apps_run_callbacks(void* apps);
int steam_apps_is_steam_running(void* apps);
int steam_apps_get_steam_state(void* apps);
int steam_user_is_logged_on(void* user);
void steam_client_shutdown(void* client);
void* steam_client_launch_app(void* client, unsigned int* app_id, unsigned int launch_option);

#endif // STEAM_INTERFACES_H


