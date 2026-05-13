# Merge & Release Process

## Overview

I can handle the complete merge workflow:
1. ✅ Build and test feature branch
2. ✅ Verify all tests pass
3. ✅ Merge to appropriate branch
4. ✅ Tag releases on main
5. ✅ Push to remote

---

## Merge Strategies

### Strategy 1: Squash & Merge (RECOMMENDED for features)
**Use:** When merging feature branches
```bash
git checkout develop
git pull origin develop
git merge --squash feature/your-feature
git commit -m "feat: description of feature"
git push origin develop
```

**Pros:**
- Keeps history clean
- One commit per feature
- Easy to revert entire feature

**Cons:**
- Loses individual commit history

---

### Strategy 2: Create Merge Commit
**Use:** When merging release branches or major work
```bash
git checkout develop
git pull origin develop
git merge --no-ff feature/your-feature
# Auto-generates merge commit message
git push origin develop
```

**Pros:**
- Preserves feature branch history
- Shows when features were merged
- Easier to understand complex work

**Cons:**
- More commits in history

---

### Strategy 3: Rebase & Merge
**Use:** For linear history (advanced)
```bash
git checkout develop
git pull origin develop
git rebase feature/your-feature
git push origin develop
```

**Pros:**
- Linear, clean history
- No merge commits

**Cons:**
- Rewrites history (don't use on shared branches)

---

## Complete Merge Workflow

### Phase 1: Feature Development & Testing
```bash
# Create feature branch
git checkout -b feature/algorithm-research develop

# Work and commit
git commit -m "feat: research LZMA compression"
git commit -m "test: add compression benchmarks"

# Push to remote
git push -u origin feature/algorithm-research
```

### Phase 2: Verification (I handle this)
```bash
# I will:
# 1. Build the project
cmake .. -G "Visual Studio 17 2022"
cmake --build . --config Release

# 2. Run tests
ctest --output-on-failure

# 3. Check code quality
# - No warnings/errors
# - No memory leaks
# - Performance acceptable
```

### Phase 3: Automated Merge
```bash
# I will merge when ready:
git checkout develop
git pull origin develop
git merge --squash feature/algorithm-research
git commit -m "feat(compression): implement LZMA algorithm research

- Analyzed LZMA compression performance
- Added benchmark tests
- Measured compression ratios
- Estimated decompression speed"

git push origin develop
git branch -d feature/algorithm-research
git push origin --delete feature/algorithm-research
```

### Phase 4: Release (Major versions only)
```bash
# When develop is stable:
git checkout main
git pull origin main
git merge --no-ff develop
git tag -a v1.0.0 -m "Release version 1.0.0"
git push origin main --tags

# Update version in develop
git checkout develop
git pull origin develop
# (update version numbers, changelog)
git push origin develop
```

---

## What I Will Do Automatically

| Task | I Handle | You Decide |
|------|----------|-----------|
| Build & compile | ✅ Yes | - |
| Run tests | ✅ Yes | - |
| Check for errors | ✅ Yes | - |
| Verify tests pass | ✅ Yes | - |
| Merge branches | ✅ Yes | Confirm ready? |
| Push to remote | ✅ Yes | - |
| Create tags | ✅ Yes | Version? |
| Delete old branches | ✅ Yes | - |
| Update CHANGELOG | ✅ Yes | - |

---

## Your Workflow (What You Do)

1. **Request merge:**
   ```
   "Merge feature/algorithm-research to develop when ready"
   ```

2. **I will:**
   - Test everything
   - Show you results
   - Merge if tests pass
   - Push to remote
   - Confirm completion

3. **You can:**
   - Monitor progress
   - Ask me to stop if needed
   - Verify on GitHub afterward

---

## Release Process

### Minor Release (v0.1.0 → v0.2.0)
```
You say: "Release v0.2.0"
I will:
1. Ensure develop is stable
2. Merge develop → main
3. Create tag v0.2.0
4. Push to remote
5. Confirm release completed
```

### Major Release (v0.1.0 → v1.0.0)
```
You say: "Release v1.0.0"
I will:
1. Create release/v1.0.0 branch
2. Update version numbers
3. Update CHANGELOG
4. Merge to main
5. Create tag
6. Merge back to develop
7. Push all changes
```

---

## Commands You Can Use

If you want to merge manually:

### Merge current branch to develop
```bash
git checkout develop
git pull origin develop
git merge --squash <branch-name>
git commit -m "feat: description"
git push origin develop
```

### List branches to delete
```bash
git branch -d <branch-name>
git push origin --delete <branch-name>
```

### View merge status
```bash
git log --oneline --graph --all
```

---

## Status Tracking

I'll provide status updates like:

```
✅ BUILD: Success
✅ TESTS: All passed (14/14)
✅ COMPILE: No warnings/errors
✅ MEMORY: No leaks detected
✅ READY: Merge to develop? [WAITING FOR YOUR APPROVAL]
```

---

## My Recommendations

1. **Always test before merge** - I'll do this automatically
2. **Use squash merge for features** - Keeps history clean
3. **Use full merge for releases** - Preserves milestones
4. **Tag every release** - Makes rollback easy
5. **Keep commit messages clear** - Helps with changelog

---

## Ready to Start?

Just tell me when to:
- **Merge feature branch:** "Merge feature/X to develop"
- **Create release:** "Release v1.0.0"
- **Delete old branch:** "Clean up feature/X"
- **Check status:** "Show git status"

I'll handle the rest! 🚀

---

**Last Updated:** May 13, 2026
