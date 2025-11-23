# SteamLite

A lightweight Windows Steam client for authentication and game launching.

## Building

### Native Windows Build

On Windows with Visual Studio or MinGW:

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### Cross-Compilation from macOS/Linux

You can build a Windows executable from macOS or Linux using MinGW-w64:

**1. Install MinGW-w64:**

On macOS (Homebrew):
```bash
brew install mingw-w64
```

On Linux (Ubuntu/Debian):
```bash
sudo apt-get install mingw-w64
```

**2. Build with cross-compilation toolchain:**

```bash
mkdir build-windows
cd build-windows
cmake -DCMAKE_TOOLCHAIN_FILE=../mingw-toolchain.cmake ..
cmake --build .
```

This will produce `SteamLite.exe` that runs on Windows.

**Note:** The executable must still be run on Windows (it requires `steamclient64.dll` and Windows APIs).

## Usage

### Login with credentials
```
SteamLite.exe -Username "myuser" -Password "mypass"
```

### Launch a game
```
SteamLite.exe -applaunch 123456
```

### Launch with options
```
SteamLite.exe -applaunch 123456 -applaunchOption 1 -LaunchParameters "-windowed"
```

### Use saved login
```
SteamLite.exe -SavedLogin -applaunch 123456
```

### Full example
```
SteamLite.exe -Username "myuser" -Password "mypass" -applaunch 123456 -applaunchOption 1 -LaunchParameters "-windowed -noborder"
```

## Requirements

### Runtime Requirements
- Windows x64
- Steam must be running (steamclient64.dll must be loaded)

### Build Requirements
- CMake 3.10 or higher
- **For native Windows builds:**
  - MSVC (Visual Studio) or MinGW compiler
- **For cross-compilation from macOS/Linux:**
  - MinGW-w64 (`brew install mingw-w64` on macOS, `apt-get install mingw-w64` on Linux)

## Notes

- Steam interface vtable offsets are based on decompiled code analysis
- PointerAuthentication64.dll is optional - graceful degradation if not available
- Credentials are stored in Windows Registry at `HKEY_CURRENT_USER\Software\SteamLite`
