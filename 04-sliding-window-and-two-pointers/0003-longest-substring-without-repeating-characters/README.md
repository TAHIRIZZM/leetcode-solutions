# 3. Longest Substring Without Repeating Characters

- **Difficulty:** Medium
- **Topic:** Sliding Window & Two Pointers
- **Problem Link:** https://leetcode.com/problems/longest-substring-without-repeating-characters/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

Maintain a variable-size sliding window `[left, right]` and a map (`last_seen`) recording the most recent index of each character. When `s[right]` has been seen at an index `>= left`, jump `left` directly to `last_seen[s[right]] + 1` so the window contains no duplicates. Update `last_seen[s[right]] = right` and track the maximum window length `right - left + 1`.

## Complexity

- **Time Complexity:** `O(n)` — `right` advances once per character and `left` only moves forward.
- **Space Complexity:** `O(min(n, sigma))` where `sigma` is the character set size (256-element table in C++, hash map in Python).

## Notes

- Checking `last_seen[ch] >= left` is essential so stale occurrences before `left` (like `'a'` in `"abba"`) do not move `left` backward.

## Accepted Screenshot

![Accepted](./accepted.png)
