# SAP (Steam API Patcher)

A lightweight C utility for inspecting and modifying Steam API DLL files on Windows and Linux (including WSL/Proton environments).

## Features
- Lightweight implementation in C.
- Command-line interface.
- Supports Windows DLL files.
- Can be built from source using GCC.

## Usage

Run the executable with the path to the target DLL as its first argument:

```bash
sap.exe "C:\path\to\steam_api64.dll"
```

Make sure to back up the original DLL before making any modifications.

## Restoring Original Files

If you need to restore a modified DLL, you can use Steam's built-in file verification:

- Open your Steam Library.
- Right-click the game.
- Select Properties.
- Navigate to Installed Files.
- Select Verify integrity of game files.

Steam will check the installation and restore files when necessary.

## Limitations
- Only supports the DLL formats and architectures implemented by the tool.
- Modifications may be incompatible with different DLL versions.
- Always keep an original backup before modifying files.
- Some applications may have additional integrity checks or dependencies.

## Building from Source

### Clone the repository:

```bash
git clone https://github.com/Nitrous-0xide/sap.git
cd sap
```

### Compile using GCC:

```bash
gcc main.c -o sap.exe
```

## License

See the repository's LICENSE file for licensing information.