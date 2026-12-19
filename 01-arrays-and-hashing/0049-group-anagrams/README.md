# 49. Group Anagrams

- **Difficulty:** Medium
- **Topic:** Arrays & Hashing
- **Problem Link:** https://leetcode.com/problems/group-anagrams/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

Two strings are anagrams if and only if they share the same character frequencies (or identical sorted characters).

- **Python:** Build a 26-element tuple of lowercase letter counts as the dictionary key for each word, avoiding per-word sorting.
- **C++:** Sort a copy of each word (`O(k log k)` for word length `k`) as the `unordered_map` key, which is concise and cache-friendly for short strings.

## Complexity

- **Time Complexity:**
  - Python (frequency tuple): `O(n * k)` where `n = len(strs)` and `k` is max string length.
  - C++ (sorted key): `O(n * k log k)`.
- **Space Complexity:** `O(n * k)` to store the grouped strings and keys.

## Notes

- Frequency-count keys scale better than sorting when strings are very long, while sorted keys are simpler when `k` is small (here `k <= 100`).

## Accepted Screenshot

![Accepted](./accepted.png)
