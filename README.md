# 🏆 Hutter Prize - File Compression System

**Goal:** Compress the enwik9 file to participate in the **Hutter Prize** for compression.

A C++ file compression and decompression system with:
- **comp9a.exe** - Compresses enwik9 to archive9.bhm
- **decomp9.exe** - Decompresses archive9.bhm back to enwik9

**Measurement:** S = length(comp9a.exe/zip) + 2×length(decomp9.exe/zip) + length(archive9.bhm)

**Primary Goal:** Minimize S (total size)

## Project Structure

```
FileCompressionSystem/
├── CMakeLists.txt           # CMake build configuration
├── README.md                # This file
├── .gitignore              # Git ignore file
├── include/
│   └── compression.h       # Compression library header
├── src/
│   ├── compression.cpp     # Compression implementation
│   ├── compressor.cpp      # comp9a.exe entry point
│   └── decompressor.cpp    # decomp9.exe entry point
└── build/                  # Build output directory (generated)
    ├── comp9a.exe
    ├── decomp9.exe
    ├── enwik9              # Input file
    └── archive9.bhm        # Output file (generated)
```

## Requirements

- CMake 3.10 or higher
- C++17 compiler (MSVC, GCC, or Clang)
- Windows, Linux, or macOS

## Building the Project

### On Windows (MSVC)

```bash
mkdir build
cd build
cmake .. -G "Visual Studio 17 2022"
cmake --build . --config Release
```

### On Windows (MinGW)

```bash
mkdir build
cd build
cmake .. -G "MinGW Makefiles"
cmake --build .
```

### On Linux/macOS

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

## Usage

### File Locations
All files are located in the **same directory** where the executables run (typically `build/`):

```
build/
├── comp9a.exe
├── decomp9.exe
├── enwik9           ← Input file
└── archive9.bhm     ← Output/input for decompression
```

### Compression

From the `build/` directory:

```bash
./comp9a
```

Or with custom file names:
```bash
./comp9a input.txt output.bhm
```

**Default behavior:**
- Reads: `enwik9` from current directory
- Writes: `archive9.bhm` to current directory
- Output: Compression ratio and performance metrics

### Decompression

From the `build/` directory:

```bash
./decomp9
```

Or with custom file names:
```bash
./decomp9 input.bhm output.txt
```

**Default behavior:**
- Reads: `archive9.bhm` from current directory
- Writes: `data9` to current directory
- Verifies: Original file is exactly reproduced

## Compression Algorithm

Currently, the system uses **Run-Length Encoding (RLE)** as a placeholder compression algorithm. This is suitable for testing and can be easily replaced with more sophisticated algorithms such as:

- **LZ77** - Dictionary-based compression
- **DEFLATE** - Used by gzip, PNG, ZIP
- **LZMA** - High compression ratio (used by 7-Zip)
- **ZPAQ** - Extreme compression (slow)

## File Format

The compressed file format:
1. **Header (4 bytes)**: Original uncompressed file size (little-endian uint32)
2. **Data**: Compressed data using RLE encoding

## Performance

Compression ratio depends on:
- File type and content
- Amount of repetitive data
- Current compression algorithm (RLE is basic)

## Future Improvements

- [ ] Implement LZ77 compression
- [ ] Add multi-threading support
- [ ] Support for streaming large files
- [ ] Progress bar during compression/decompression
- [ ] Compression level settings
- [ ] Integrity checking (checksums/CRC)
- [ ] Archive format with multiple files

## License

MIT License

## Author

Created as a C++ compression system demonstration project.
