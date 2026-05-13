# 🎯 FILE COMPRESSION SYSTEM - PROJECT GOALS

## PRIMARY OBJECTIVE
Participate in the **Hutter Prize** - compress the enwik9 file and create a self-extracting decompressor.

---

## TASK REQUIREMENTS

### Main Goal
Create a compression program that:
1. **Input:** enwik9 file (~1 GB)
2. **Output:** archive9.exe (self-extracting)
3. **Execution:** `archive9.exe` (with NO input) → reproduces exactly the original enwik9

### Measurement Formula
**S = length(comp9.exe/zip) + length(archive9.exe)**

Goal: **MINIMIZE S** (total size)

---

## TECHNICAL CONSTRAINTS

### File Locations (IMPORTANT)
- **enwik9** is located in the **same directory** as comp9a.exe
- **archive9.bhm** is created in the **same directory** as comp9a.exe
- **data9** is created in the **same directory** as decomp9.exe
- All programs use **working directory** (current folder) for file I/O

**Example structure:**
```
build/
├── comp9a.exe      ← Compressor
├── decomp9.exe     ← Decompressor
├── enwik9          ← Input file
└── archive9.bhm    ← Output (auto-created)
```

### Executables
- **Windows or Linux** (x86 32-bit or 64-bit)
- Must run **without any external input** (no files, network, dictionaries)
- **Standard libraries allowed** (file I/O, etc.)
- **No GPU usage**

### Performance Requirements
- Must complete within: **70,000 / T hours**
  - Where T = Geekbench5 single-core score of test machine

### Test Machines (As of 2021)
- **Windows:** Lenovo 82HT Intel Core i7-1165G7 2.79GHz
  - T ≈ 1427 (1 core), T ≈ 4667 (4 cores)
  - Allowable time: ~49 hours (1 core) / ~15 hours (4 cores)

- **Linux:** AMD Ryzen 7 3.6GHz
  - T ≈ 1310 (1 core), T ≈ 8228 (8 cores)
  - Allowable time: ~53 hours (1 core) / ~8.5 hours (8 cores)

### Resource Limits
- **RAM:** Maximum 10 GB
- **Temporary Storage (HDD):** Maximum 100 GB

---

## ACCEPTABLE ALTERNATIVES (RELAXATIONS)

### Option 1: Separate Programs
Instead of single executable, submit:
- `comp9a.exe` - compressor: enwik9 → archive9.bhm
- `decomp9.exe` - decompressor: archive9.bhm → data9

**Measurement:** S = length(comp9a.exe/zip) + **2×** length(decomp9.exe/zip) + length(archive9.bhm)

**Optimization:** If comp9a.exe = decomp9.exe, penalty reduced to 1×

### Option 2: Source Code
Instead of executables, submit:
- `.zip` file with source code + Makefile
- **Supported languages:** C++, Python, Assembler (others considered if easily compilable)
- Makefile must produce executable

---

## SUBMISSION REQUIREMENTS

### Must Include
1. ✅ Self-extracting archive (archive9.exe) or separate programs
2. ✅ Single line execution instruction (NO complicated commands)
3. ✅ Program names, versions, and used options
4. ✅ Sizes of all components (comp9, archive9, etc.)
5. ✅ Measured compression/decompression times
6. ✅ Peak RAM and HDD memory usage
7. ✅ Test machine specifications and Geekbench5 scores

### Must Provide Links To
- Source code (OSI licensed)
- Compiled executables
- Technical documentation explaining algorithms
- Compilation/usage instructions

---

## FOCUS AREAS FOR THIS PROJECT

### 🔴 CRITICAL
1. **Maximize compression ratio** - this is THE primary goal
2. **Meet performance constraints** - must run within time limits
3. **File size minimization** - comp9.exe + archive9.exe = competitive score
4. **Reproducibility** - archive9.exe must produce EXACT byte-for-byte copy

### 🟡 IMPORTANT
5. Robust implementation (no crashes, edge cases handled)
6. Cross-platform compatibility (Windows x86_64 + Linux x86_64)
7. Clean source code with documentation
8. Makefile/build system

### 🟢 NICE TO HAVE
9. Multi-threading for faster compression (if time permits)
10. Different compression levels
11. Progress reporting

---

## AWARD STRUCTURE

**Award = Z × (L - S) / L**

Where:
- **Z** = Prize fund (500,000€)
- **L** = Previous record (size)
- **S** = New record (your size)
- **Minimum award:** 1% of Z (5,000€)

---

## CURRENT PROJECT STATUS

| Item | Status |
|------|--------|
| Project Structure | ✅ Created |
| CMake Build System | ✅ Setup |
| comp9.exe (compressor) | ⏳ In Development |
| archive9.exe (decompressor) | ⏳ In Development |
| Compression Algorithm | ⏳ To be selected/optimized |
| Testing | ⏳ To be done |
| Performance Optimization | ⏳ To be done |

---

## NEXT STEPS

1. **Select compression algorithm** (LZ77, DEFLATE, LZMA, PPM, etc.)
2. **Implement core compression logic**
3. **Test with enwik9** (measure compression ratio)
4. **Optimize for speed and size**
5. **Verify Geekbench5 compatibility**
6. **Create self-extracting archive**
7. **Prepare submission materials**

---

**Maintained:** May 13, 2026  
**Reference:** https://prize.hutter1.net/
