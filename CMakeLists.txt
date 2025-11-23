cmake_minimum_required(VERSION 3.10)
project(SteamLite64 C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Source files
set(SOURCES
    main.c
    cmdline.c
    steam_loader.c
    steam_interfaces.c
    auth.c
    registry.c
    launcher.c
    errors.c
    pointer_auth.c
)

# Create executable
add_executable(SteamLite64 ${SOURCES})

# Link libraries
target_link_libraries(SteamLite64
    kernel32
    advapi32
)

# Set output directory
set_target_properties(SteamLite64 PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}
)
