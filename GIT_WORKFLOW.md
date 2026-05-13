# Git Workflow & Versioning Guidelines

## Branch Strategy

We follow a **Git Flow** branching model:

```
main              → Production releases (tags: v1.0.0, v1.1.0, etc.)
develop           → Integration branch for features
feature/*         → Individual feature branches
bugfix/*          → Bug fix branches
release/*         → Release preparation branches
hotfix/*          → Critical hotfixes for main
```

---

## Branch Naming Conventions

### Feature Branches
```bash
feature/algorithm-selection       # New algorithm implementation
feature/lzma-integration          # Integrate LZMA compression
feature/performance-optimization  # Optimize compression ratio
feature/gui-interface             # Add user interface
```

### Bug Fixes
```bash
bugfix/memory-leak-compression    # Fix memory issues
bugfix/windows-compatibility      # Fix Windows-specific bug
```

### Release Branches
```bash
release/v1.0.0                    # Prepare version 1.0.0
```

### Hotfixes
```bash
hotfix/critical-decompress-bug    # Critical production fix
```

---

## Workflow Steps

### 1. Start New Feature
```bash
# Update develop branch
git checkout develop
git pull origin develop

# Create feature branch
git checkout -b feature/your-feature-name
```

### 2. Development & Commits
```bash
# Make changes, commit frequently
git add .
git commit -m "feat: implement LZMA compression module"
git commit -m "test: add unit tests for compressor"
```

### 3. Commit Message Format
Follow **Conventional Commits**:
```
<type>(<scope>): <subject>

<body>

<footer>
```

**Types:**
- `feat:` - New feature
- `fix:` - Bug fix
- `docs:` - Documentation
- `style:` - Code style (formatting, semicolons, etc.)
- `refactor:` - Code restructuring
- `perf:` - Performance improvements
- `test:` - Test additions/changes
- `build:` - Build system changes
- `ci:` - CI/CD changes
- `chore:` - Other changes

**Examples:**
```bash
git commit -m "feat(compressor): implement LZMA algorithm"
git commit -m "perf(compression): optimize memory usage by 30%"
git commit -m "fix(decompressor): handle edge case in RLE decoding"
git commit -m "docs(readme): update build instructions"
```

### 4. Push to Remote
```bash
# Push feature branch to GitHub
git push -u origin feature/your-feature-name
```

### 5. Create Pull Request (PR)
On GitHub:
- Go to your branch → "New Pull Request"
- Target: `develop` branch
- Title: Clear, descriptive
- Description: What changed, why, testing done
- Link related issues

### 6. Code Review
- Request reviewers
- Address feedback
- Update branch with feedback commits
- Push updates

### 7. Merge to Develop
Once approved:
```bash
# Ensure branch is up-to-date
git pull origin develop
git rebase develop  # or merge, depending on preference

# Push final version
git push origin feature/your-feature-name
```

On GitHub: Click "Squash and merge" or "Create merge commit" (as per project policy)

### 8. Delete Feature Branch
```bash
# Local
git branch -d feature/your-feature-name

# Remote
git push origin --delete feature/your-feature-name
```

### 9. Release Preparation
```bash
# Create release branch from develop
git checkout -b release/v1.0.0 develop

# Update version numbers, changelog
# Make only release-specific changes

git commit -m "chore(release): bump version to 1.0.0"
git push -u origin release/v1.0.0
```

### 10. Final Release
```bash
# Merge into main
git checkout main
git pull origin main
git merge --no-ff release/v1.0.0
git tag -a v1.0.0 -m "Release version 1.0.0"
git push origin main --tags

# Merge back to develop
git checkout develop
git merge --no-ff release/v1.0.0
git push origin develop

# Delete release branch
git branch -d release/v1.0.0
git push origin --delete release/v1.0.0
```

---

## Versioning Scheme

We use **Semantic Versioning**: `MAJOR.MINOR.PATCH`

Examples:
- **v1.0.0** - Initial release
- **v1.1.0** - New feature added (minor bump)
- **v1.1.1** - Bug fix (patch bump)
- **v2.0.0** - Breaking changes (major bump)

### Version Increments
- **MAJOR** (1.0.0 → 2.0.0): Breaking changes in API/format
- **MINOR** (1.0.0 → 1.1.0): New features, backwards compatible
- **PATCH** (1.0.0 → 1.0.1): Bug fixes only

---

## Current Project Status

| Branch | Purpose | Status |
|--------|---------|--------|
| `main` | Production releases | v0.1.0 (initial) |
| `develop` | Integration branch | Active development |
| `feature/algorithm-research` | Algorithm selection | 🔄 In progress |

---

## Useful Git Commands

### View branches
```bash
git branch -a              # All branches (local + remote)
git branch -r              # Remote branches only
```

### Sync with remote
```bash
git fetch origin           # Fetch latest changes
git pull origin develop    # Pull and merge
```

### View history
```bash
git log --oneline --graph  # Visual commit history
git log --all --decorate   # All branches with tags
```

### Undo changes
```bash
git restore <file>         # Discard local changes
git reset HEAD~1           # Undo last commit (keep changes)
git revert <commit>        # Create new commit undoing changes
```

### Stash (temporary storage)
```bash
git stash                  # Save uncommitted changes
git stash list             # View stashed changes
git stash pop              # Restore stashed changes
```

---

## Current Recommended Workflow

1. Always work on **feature branches**, never directly on `main` or `develop`
2. Commit frequently with meaningful messages
3. Push regularly to avoid data loss
4. Create PR for review before merging
5. Use **squash and merge** for feature branches to keep history clean
6. Tag all releases on `main` branch

---

**Last Updated:** May 13, 2026
