#include "steam_interfaces.h"
#include "steam_loader.h"

// ISteamApps::LogOn with username only (offset 0x188)
int steam_apps_logon_username(void* apps, const char* username) {
    if (!apps || !username) return 0;
    typedef int (*LogOnUsernameFunc)(void* self, const char* username);
    LogOnUsernameFunc func = (LogOnUsernameFunc)((void**)(*(void**)apps))[0x188 / sizeof(void*)];
    return func(apps, username);
}

// ISteamApps::LogOn with username and password (offset 0x1b0)
int steam_apps_logon_username_password(void* apps, const char* username, const char* password, int remember) {
    if (!apps || !username || !password) return 0;
    typedef int (*LogOnPasswordFunc)(void* self, const char* username, const char* password, int remember);
    LogOnPasswordFunc func = (LogOnPasswordFunc)((void**)(*(void**)apps))[0x1b0 / sizeof(void*)];
    return func(apps, username, password, remember);
}

// ISteamApps::RunCallbacks (offset 8)
void steam_apps_run_callbacks(void* apps) {
    if (!apps) return;
    typedef void (*RunCallbacksFunc)(void* self);
    RunCallbacksFunc func = (RunCallbacksFunc)((void**)(*(void**)apps))[8 / sizeof(void*)];
    func(apps);
}

// ISteamApps::BIsSteamRunning (offset 0x20)
int steam_apps_is_steam_running(void* apps) {
    if (!apps) return 0;
    typedef int (*BIsSteamRunningFunc)(void* self);
    BIsSteamRunningFunc func = (BIsSteamRunningFunc)((void**)(*(void**)apps))[0x20 / sizeof(void*)];
    return func(apps);
}

// ISteamApps::GetSteamState (offset 0x28)
int steam_apps_get_steam_state(void* apps) {
    if (!apps) return 0;
    typedef int (*GetSteamStateFunc)(void* self);
    GetSteamStateFunc func = (GetSteamStateFunc)((void**)(*(void**)apps))[0x28 / sizeof(void*)];
    return func(apps);
}

// ISteamUser::BLoggedOn (offset 0x38)
int steam_user_is_logged_on(void* user) {
    if (!user) return 0;
    typedef int (*BLoggedOnFunc)(void* self);
    BLoggedOnFunc func = (BLoggedOnFunc)((void**)(*(void**)user))[0x38 / sizeof(void*)];
    return func(user);
}

// ISteamClient::Shutdown (offset 0x138)
void steam_client_shutdown(void* client) {
    if (!client) return;
    typedef void (*ShutdownFunc)(void* self);
    ShutdownFunc func = (ShutdownFunc)((void**)(*(void**)client))[0x138 / sizeof(void*)];
    func(client);
}

// ISteamClient::LaunchApp (offset 0x10)
void* steam_client_launch_app(void* client, unsigned int* app_id, unsigned int launch_option) {
    if (!client || !app_id) return NULL;
    typedef void* (*LaunchAppFunc)(void* self, unsigned int* app_id, unsigned int launch_option);
    LaunchAppFunc func = (LaunchAppFunc)((void**)(*(void**)client))[0x10 / sizeof(void*)];
    return func(client, app_id, launch_option);
}


