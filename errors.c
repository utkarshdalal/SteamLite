#include <stdio.h>
#include <stdarg.h>
#include <windows.h>
#include "errors.h"

// Get error message for Steam error code
const char* get_steam_error_message(int error_code) {
    switch (error_code) {
        case 0x00: return "No Error";
        case 0x01: return "Unspecified Error";
        case 0x03: return "No Connection";
        case 0x04: return "Connection Timeout";
        case 0x0f: return "No Connection To Content Servers";
        case 0x10: return "Connection Failed";
        case 0x11: return "Disconnected By Remote Host";
        case 0x15: return "Invalid Password";
        case 0x1a: return "Account Logon Denied";
        case 0x1b: return "Cannot Use Old Password";
        case 0x1c: return "Invalid Login Auth Code";
        case 0x1d: return "Account Logon Denied No Mail Sent";
        case 0x1f: return "Expired Login Auth Code";
        case 0x20: return "IP Login Restriction Failed";
        case 0x21: return "Account Logon Denied Verified Email Required";
        case 0x22: return "Password Reentry Required";
        case 0x24: return "Account Logon Denied Need Two Factor Code";
        case 0x25: return "Too Many Logon Attempts";
        case 0x2e: return "CreateProcess Failed";
        case 0x2f: return "Steam Client Out Of Date";
        case 0x30: return "Allowed Playtime Exceeded";
        case 0x31: return "Corrupt File Signature";
        case 0x32: return "Missing Game Files";
        case 0x33: return "Compat Tool Failed";
        case 0x34: return "Install Path Removed";
        case 0x35: return "Invalid Backup Path";
        case 0x36: return "Invalid Passcode";
        case 0x37: return "Self Updating";
        case 0x38: return "Allowed Playtime Exceeded (2)";
        case 0x39: return "Blocked Arguments";
        default: return "Unknown Error";
    }
}

// Display error message (simple version)
void display_error(const char* message) {
    log_formatted(LOG_LEVEL_ERROR, "Error: %s\n", message);
}

// Console error output
// Maps to: FUN_140008c10 (line 15978)
void log_console_error(const char* message) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    WORD original_attributes = CONSOLE_COLOR_DEFAULT;
    
    // Save original console attributes
    if (GetConsoleScreenBufferInfo(hConsole, &csbi)) {
        original_attributes = csbi.wAttributes;
    }
    
    // Set error color (red)
    SetConsoleTextAttribute(hConsole, CONSOLE_COLOR_ERROR);
    
    // Print message
    fprintf(stderr, "%s", message);
    
    // Restore original color
    SetConsoleTextAttribute(hConsole, original_attributes);
}

// Formatted console output with colors
// Maps to: FUN_1400163f0 (lines 10730-10890)
void log_formatted(int color, const char* format, ...) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    WORD original_attributes = CONSOLE_COLOR_DEFAULT;
    
    // Save original console attributes
    if (GetConsoleScreenBufferInfo(hConsole, &csbi)) {
        original_attributes = csbi.wAttributes;
    }
    
    // Set specified color
    SetConsoleTextAttribute(hConsole, (WORD)color);
    
    // Format and print message
    va_list args;
    va_start(args, format);
    vfprintf(stdout, format, args);
    va_end(args);
    
    // Flush to ensure immediate output
    fflush(stdout);
    
    // Restore original color
    SetConsoleTextAttribute(hConsole, original_attributes);
}
