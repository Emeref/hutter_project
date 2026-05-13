# � Hutter Prize - FILE COMPRESSION CHALLENGE

## PRIMARY OBJECTIVE

**Losslessly compress enwik9 (~1 GB) to < 110,793,128 bytes (previous record)**

### Measurement
- **Score S = S1 + S2** (where applicable)
- S1 = size of comp.exe or comp9a.exe
- S2 = size of archive.exe (or decomp9.exe)
- S3 = size of archive9.bhm (if using separate programs)

### Prize
- **Prize = 500,000€ × (1 - S/L)** where L = 110,793,128
- **Minimum:** 5,000€ (1% improvement)

---

## TWO VIABLE APPROACHES (WILL TEST BOTH)

### 🎯 OPTION 1: Self-Extracting (PRIMARY TARGET)
**Single executable that contains both compression code and data**

```
comp.exe           → archive.exe (self-extracting)
   ↓
archive.exe (run with NO arguments)
   ↓ 
Original enwik9 (byte-for-byte identical)
```

**Score:** S1(comp.exe) + S2(archive.exe)

**Advantages:**
- Single executable (simpler)
- Can be smaller if decompression code is efficient
- Self-contained

**Disadvantages:**
- Decompression code embedded in every archive
- Larger overhead per archive

---

### 🔄 OPTION 2: Separate Programs (Relaxation)
**Three files: compressor + decompressor + compressed archive**

```
comp9a.exe → archive9.bhm + decomp9.exe
                    ↓
              archive9.bhm (run with NO arguments)
                    ↓
                  data9 (identical to enwik9)
```

**Score:**
- If comp9a.exe ≠ decomp9.exe: **S1 + 2×S2 + S3**
- If comp9a.exe = decomp9.exe: **S1 + S3** (or S1 + S2 + S3 clarification pending)

**Advantages:**
- Decompression code shared across archives
- Can create multiple archives with single decomp9.exe
- More flexible

**Disadvantages:**
- If different executables: 2× penalty for decomp9.exe size
- More files to manage

---

## EXACT REQUIREMENTS (From Contest Rules)

### Input/Output
- **Input:** enwik9 file (~1 GB)
- **Process:** comp.exe or comp9a.exe processes it
- **Output:** archive.exe or archive9.bhm
- **Decompression:** archive.exe (no input) → byte-for-byte enwik9

### Executables
- **OS:** Windows or Linux (x86 32-bit or 64-bit)
- **No external input:** No files, network, dictionaries allowed
- **Standard libraries:** File I/O permitted
- **No GPU usage**

### Performance Constraints
- **Time:** < 50 hours single CPU core (test machine spec)
- **RAM:** < 10 GB maximum
- **HDD:** < 100 GB temporary storage

### File I/O Convention
- All files use **working directory** (current folder)
- comp.exe/comp9a.exe: reads enwik9, writes archive.exe/archive9.bhm
- archive.exe/decomp9.exe: reads archive.exe/archive9.bhm, writes enwik9/data9

---

## PROJECT STRATEGY

### Phase 1: Infrastructure (CURRENT)
- [x] Project structure
- [x] Git workflow
- [ ] Testing framework
- [ ] Compression algorithm comparison

### Phase 2: Implement Both Options
- [ ] **Feature Branch 1:** Option 1 - Self-Extracting
  - comp.exe: Standard compressor
  - archive.exe: Self-extracting with embedded decompression + data
  
- [ ] **Feature Branch 2:** Option 2 - Separate Programs
  - comp9a.exe: Compressor
  - decomp9.exe: Decompressor (standalone)
  - archive9.bhm: Compressed data file

### Phase 3: Algorithm Selection
Start with **Run-Length Encoding (RLE)** → upgrade to:
- [ ] LZ77 (Lempel-Ziv)
- [ ] DEFLATE (gzip-like)
- [ ] LZMA (7-Zip-like, high compression)
- [ ] PPM (Prediction by Partial Matching)
- [ ] Context Mixing (advanced)

### Phase 4: Comparison & Optimization
1. Build both options with same algorithm
2. Measure:
   - comp.exe/comp9a.exe size
   - archive.exe/decomp9.exe size
   - archive9.bhm size (if applicable)
   - Compression ratio
   - Total score (S)
3. Choose best option or combine strengths

### Phase 5: Optimization
- Strip executables
- Optimize code size
- UPX compression (if allowed)
- Algorithm tuning

### Phase 6: Submission
- Verify byte-for-byte correctness
- Test on contest machines
- Document algorithm
- Prepare submission

---

## FILE LOCATIONS (Convention)

**All I/O uses working directory:**

```
build/
├── comp.exe / comp9a.exe        ← Compressor executable
├── archive.exe / decomp9.exe    ← Decompressor executable
├── enwik9                        ← Input file (for testing)
└── archive.exe / archive9.bhm    ← Output (generated during compression)
```

---

## CURRENT PROJECT STATUS

| Component | Option 1 | Option 2 | Status |
|-----------|----------|----------|--------|
| Architecture | Self-extracting | Separate | 📋 Documented |
| Compressor | comp.exe | comp9a.exe | ⏳ To implement |
| Decompressor | archive.exe | decomp9.exe | ⏳ To implement |
| Compressed file | embedded | archive9.bhm | ⏳ To implement |
| Algorithm | RLE → upgrade | RLE → upgrade | 🔄 Starting |
| Testing framework | TBD | TBD | ⏳ To create |

---

## DECISION CRITERIA (For choosing Option 1 vs 2)

**Choose Option 1 (Self-Extracting) if:**
- S1(comp.exe) + S2(archive.exe) < S1(comp9a) + 2×S2(decomp9) + S3(archive9.bhm)

**Choose Option 2 (Separate) if:**
- Can create multiple archives efficiently
- Shared decompression code reduces penalty

**Likely outcome:**
- Option 1 better for single archive
- Option 2 better if creating multiple versions

---

## NEXT IMMEDIATE STEPS

1. ✅ Document both approaches (THIS FILE)
2. ⏳ Create feature branches for each option
3. ⏳ Implement basic version of both
4. ⏳ Build and measure sizes
5. ⏳ Compare scores and choose direction
6. ⏳ Begin algorithm optimization

---

**Last Updated:** May 13, 2026  
**Reference:** https://prize.hutter1.net/
