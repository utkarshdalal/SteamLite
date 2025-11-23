# MinGW-w64 Cross-Compilation Toolchain for Windows
# Usage: cmake -DCMAKE_TOOLCHAIN_FILE=mingw-toolchain.cmake ..

set(CMAKE_SYSTEM_NAME Windows)
set(CMAKE_SYSTEM_PROCESSOR x86_64)

# Compilers
set(CMAKE_C_COMPILER x86_64-w64-mingw32-gcc)
set(CMAKE_CXX_COMPILER x86_64-w64-mingw32-g++)
set(CMAKE_RC_COMPILER x86_64-w64-mingw32-windres)

# Where to find libraries and headers
set(CMAKE_FIND_ROOT_PATH /usr/local/x86_64-w64-mingw32)

# Search behavior
set(CMAKE_FIND_ROOT_PATH_MODE_PROGRAM NEVER)  # Find programs on host
set(CMAKE_FIND_ROOT_PATH_MODE_LIBRARY ONLY)  # Find libraries in toolchain
set(CMAKE_FIND_ROOT_PATH_MODE_INCLUDE ONLY)  # Find headers in toolchain

# Set output file extension
set(CMAKE_EXECUTABLE_SUFFIX ".exe")


