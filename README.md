# DSA Journey 🚀

A personal, ongoing journey of learning Data Structures and Algorithms using C++.

This repository documents concepts, dry runs, implementations, complexity analysis, and continuous practice.

## 🎯 Learning Goals

- Build strong problem-solving fundamentals.
- Understand concepts before implementation.
- Improve independent coding ability.
- Practice common DSA patterns.
- Maintain consistent learning progress.

## 📚 Progress Overview

| Topic | Coverage | Status |
|---|---|---|
| STL | Containers and fundamentals | Studied; needs practice |
| Arrays | Traversal and indexing | Studied; needs practice |
| Prefix Sum | Construction and range queries | Studied; needs practice |
| Two Pointers | In-place array reversal | Studied; needs practice |

See [PROGRESS.md](PROGRESS.md) for detailed tracking.

**Studied does not mean mastered.**

## 📂 Repository Structure

- `STL/` — Standard Template Library notes and examples.
- `Arrays/` — Array traversal, prefix sums, and two-pointer examples.
- `STUDY-METHOD.md` — Learning workflow.
- `PROGRESS.md` — Learning progress tracker.
- `scripts/` — Compilation helper scripts.
- `.github/workflows/` — Automated compilation checks.

## ⚙️ Requirements

- C++17-compatible compiler.
- GCC recommended.
- VS Code recommended (optional).

Check GCC installation:

```bash
g++ --version
```

## 💻 Compile and Run

Run these commands from the repository root.

### STL

```bash
g++ -std=c++17 STL/container_basics.cpp -o stl
```

### Array Traversal

```bash
g++ -std=c++17 Arrays/01_array_traversal.cpp -o arrays
```

### Prefix Sum

```bash
g++ -std=c++17 Arrays/02_prefix_sum.cpp -o prefix
```

### Two Pointers

```bash
g++ -std=c++17 Arrays/03_two_pointers_reverse.cpp -o two_pointers
```

### Run on Windows PowerShell

Append `.exe` to the executable name:

```powershell
.\stl.exe
.\arrays.exe
.\prefix.exe
.\two_pointers.exe
```

### Compile All Examples

On Linux, macOS, Git Bash, or WSL:

```bash
bash scripts/compile-all.sh
```

## 🧠 Learning Method

Every topic follows:

1. Understand the concept.
2. Study a small example.
3. Perform a dry run.
4. Develop the logic.
5. Implement independently.
6. Analyze time and auxiliary space complexity.
7. Practice variations and edge cases.

## 📈 Progress Philosophy

- Add topics only after studying them.
- Keep upcoming topics separate.
- Record mistakes and edge cases.
- Prioritize independent problem-solving.
- Never confuse copied code with mastery.

## 🛠️ Technology

- Language: C++
- Standard: C++17
- Version control: Git and GitHub

## 🌱 Continuous Improvement

This repository is updated as new topics are learned and practiced.

**One concept at a time. One problem at a time.**
