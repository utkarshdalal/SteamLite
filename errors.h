#ifndef ERRORS_H
#define ERRORS_H

// Console colors for formatted output
#define CONSOLE_COLOR_DEFAULT 0x07  // Light grey on black
#define CONSOLE_COLOR_ERROR   0x0C  // Light red on black
#define CONSOLE_COLOR_SUCCESS 0x0A  // Light green on black
#define CONSOLE_COLOR_INFO    0x0B  // Light cyan on black
#define CONSOLE_COLOR_WARNING 0x0E  // Yellow on black

// Get error message for Steam error code
const char* get_steam_error_message(int error_code);

// Display error message
void display_error(const char* message);

// Console output functions
// Maps to: FUN_140008c10 (line 15978)
void log_console_error(const char* message);

// Maps to: FUN_1400163f0 (lines 10730-10890)
void log_formatted(int color, const char* format, ...);

// Log levels
#define LOG_LEVEL_ERROR   0x0C  // Red
#define LOG_LEVEL_WARNING 0x0E  // Yellow
#define LOG_LEVEL_INFO    0x0B  // Cyan
#define LOG_LEVEL_SUCCESS 0x0A  // Green
#define LOG_LEVEL_DEFAULT 0x07  // Grey

#endif // ERRORS_H
