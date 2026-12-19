# 1. Two Sum

- **Difficulty:** Easy
- **Topic:** Arrays & Hashing
- **Problem Link:** https://leetcode.com/problems/two-sum/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

Use a hash map (`seen`) that maps each visited number to its index. For each element `nums[i]`, compute `complement = target - nums[i]`. If `complement` is already in `seen`, return `[seen[complement], i]`. Otherwise, store `seen[nums[i]] = i` and continue.

Checking before inserting guarantees we never reuse the same element twice while handling duplicate values cleanly.

## Complexity

- **Time Complexity:** `O(n)` — single pass through `nums` with `O(1)` average hash map lookup/insert.
- **Space Complexity:** `O(n)` — hash map stores up to `n` elements in the worst case.

## Notes

- A brute-force nested loop takes `O(n^2)` time and `O(1)` space; the hash map trades linear space for linear time.
- Sorting + two pointers would require tracking original indices and costs `O(n log n)`.

## Accepted Screenshot

![Accepted](./accepted.png)
