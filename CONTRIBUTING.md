# Contributing to DSA C++ Vault

Thank you for helping make **DSA C++ Vault** a clearer, faster, and more reliable C++17/20 reference for students, competitive programmers, and interview candidates!

## How You Can Contribute

- **Add runnable solutions** under the numbered topic folders (`01-cpp-stl-and-bits/`, `02-arrays-and-strings/`, `03-searching-and-sorting/`, `04-recursion-backtracking-math/`, `05-linked-lists-stacks-queues/`, `06-trees-and-heaps/`, `07-advanced-data-structures/`, `08-graphs/`, `09-dynamic-programming/`).
- **Improve `README.md` or `ROADMAP.md`** with clearer intuition, edge-case warnings, or complexity explanations.
- **Report bugs or typos** by opening an Issue with steps or failing test cases.

## Code Quality Guidelines

1. **Standard Modern C++17/20:** Use explicit standard headers (`<vector>`, `<algorithm>`, `<iostream>`, etc.) so files compile cleanly on GCC, Clang, and MSVC.
2. **Zero Warnings:** Every `.cpp` file must compile cleanly with:
   ```bash
   g++ -std=c++20 -O2 -Wall -Wextra your_file.cpp -o main
   ```
3. **Self-Contained Tests:** Include a `main()` function with `<cassert>` test cases covering normal and edge inputs (empty input, single element, negative values, duplicates).
4. **Complexity Header Comment:** Document **Time Complexity** and **Space Complexity** above each core function.

## Pull Request Workflow

1. **Fork** the repository and create a descriptive branch:
   ```bash
   git checkout -b feat/add-dijkstra-example
   ```
2. **Test** your code locally with `-Wall -Wextra` and run the compiled binary.
3. **Commit** using Conventional Commits (`feat:`, `docs:`, `fix:`, `refactor:`).
4. **Open a Pull Request** explaining what you added and why.

---

*Built and maintained by [Prince Singh (`PRINCE7021`)](https://github.com/PRINCE7021).*
