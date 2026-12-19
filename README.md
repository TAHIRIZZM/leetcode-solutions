# LeetCode Solutions

Curated Data Structures & Algorithms solutions in **Python 3** and **C++**, organized across 4 core interview and problem-solving topics. Each problem includes:

- Runnable Python (`solution.py`) and C++ (`solution.cpp`) implementations with local test cases
- Per-problem documentation (`README.md`) covering approach, time/space complexity, and notes
- LeetCode "Accepted" submission screenshot (`accepted.png`)

Track overall progress in [PROGRESS.md](./PROGRESS.md).

## Table of Contents

- [01. Arrays & Hashing](#01-arrays--hashing)
  - [1. Two Sum](./01-arrays-and-hashing/0001-two-sum/README.md)
  - [49. Group Anagrams](./01-arrays-and-hashing/0049-group-anagrams/README.md)
- [02. Trees & Graphs](#02-trees--graphs)
  - [102. Binary Tree Level Order Traversal](./02-trees-and-graphs/0102-binary-tree-level-order-traversal/README.md)
  - [200. Number of Islands](./02-trees-and-graphs/0200-number-of-islands/README.md)
- [03. Dynamic Programming](#03-dynamic-programming)
  - [70. Climbing Stairs](./03-dynamic-programming/0070-climbing-stairs/README.md)
  - [322. Coin Change](./03-dynamic-programming/0322-coin-change/README.md)
- [04. Sliding Window & Two Pointers](#04-sliding-window--two-pointers)
  - [3. Longest Substring Without Repeating Characters](./04-sliding-window-and-two-pointers/0003-longest-substring-without-repeating-characters/README.md)
  - [11. Container With Most Water](./04-sliding-window-and-two-pointers/0011-container-with-most-water/README.md)

---

## 01. Arrays & Hashing

| # | Problem | Difficulty | Python | C++ | Docs |
| --- | --- | --- | --- | --- | --- |
| 1 | Two Sum | Easy | [solution.py](./01-arrays-and-hashing/0001-two-sum/solution.py) | [solution.cpp](./01-arrays-and-hashing/0001-two-sum/solution.cpp) | [README](./01-arrays-and-hashing/0001-two-sum/README.md) |
| 49 | Group Anagrams | Medium | [solution.py](./01-arrays-and-hashing/0049-group-anagrams/solution.py) | [solution.cpp](./01-arrays-and-hashing/0049-group-anagrams/solution.cpp) | [README](./01-arrays-and-hashing/0049-group-anagrams/README.md) |

## 02. Trees & Graphs

| # | Problem | Difficulty | Python | C++ | Docs |
| --- | --- | --- | --- | --- | --- |
| 102 | Binary Tree Level Order Traversal | Medium | [solution.py](./02-trees-and-graphs/0102-binary-tree-level-order-traversal/solution.py) | [solution.cpp](./02-trees-and-graphs/0102-binary-tree-level-order-traversal/solution.cpp) | [README](./02-trees-and-graphs/0102-binary-tree-level-order-traversal/README.md) |
| 200 | Number of Islands | Medium | [solution.py](./02-trees-and-graphs/0200-number-of-islands/solution.py) | [solution.cpp](./02-trees-and-graphs/0200-number-of-islands/solution.cpp) | [README](./02-trees-and-graphs/0200-number-of-islands/README.md) |

## 03. Dynamic Programming

| # | Problem | Difficulty | Python | C++ | Docs |
| --- | --- | --- | --- | --- | --- |
| 70 | Climbing Stairs | Easy | [solution.py](./03-dynamic-programming/0070-climbing-stairs/solution.py) | [solution.cpp](./03-dynamic-programming/0070-climbing-stairs/solution.cpp) | [README](./03-dynamic-programming/0070-climbing-stairs/README.md) |
| 322 | Coin Change | Medium | [solution.py](./03-dynamic-programming/0322-coin-change/solution.py) | [solution.cpp](./03-dynamic-programming/0322-coin-change/solution.cpp) | [README](./03-dynamic-programming/0322-coin-change/README.md) |

## 04. Sliding Window & Two Pointers

| # | Problem | Difficulty | Python | C++ | Docs |
| --- | --- | --- | --- | --- | --- |
| 3 | Longest Substring Without Repeating Characters | Medium | [solution.py](./04-sliding-window-and-two-pointers/0003-longest-substring-without-repeating-characters/solution.py) | [solution.cpp](./04-sliding-window-and-two-pointers/0003-longest-substring-without-repeating-characters/solution.cpp) | [README](./04-sliding-window-and-two-pointers/0003-longest-substring-without-repeating-characters/README.md) |
| 11 | Container With Most Water | Medium | [solution.py](./04-sliding-window-and-two-pointers/0011-container-with-most-water/solution.py) | [solution.cpp](./04-sliding-window-and-two-pointers/0011-container-with-most-water/solution.cpp) | [README](./04-sliding-window-and-two-pointers/0011-container-with-most-water/README.md) |

## Running Local Tests

### Python
```powershell
Get-ChildItem -Recurse -Filter "solution.py" | ForEach-Object { python $_.FullName }
```

### C++
```powershell
g++ -std=c++17 -O2 01-arrays-and-hashing/0001-two-sum/solution.cpp -o solution.exe; .\solution.exe
```
