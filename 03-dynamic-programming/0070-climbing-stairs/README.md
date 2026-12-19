# 70. Climbing Stairs

- **Difficulty:** Easy
- **Topic:** Dynamic Programming
- **Problem Link:** https://leetcode.com/problems/climbing-stairs/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

To reach step `i`, you must come from either step `i - 1` (1-step climb) or step `i - 2` (2-step climb), giving the Fibonacci recurrence:

`ways(i) = ways(i - 1) + ways(i - 2)` with `ways(1) = 1`, `ways(2) = 2`.

Since each state depends only on the previous two states, we maintain two rolling variables (`prev2`, `prev1`) instead of an `O(n)` DP array.

## Complexity

- **Time Complexity:** `O(n)` — single loop from `3` to `n`.
- **Space Complexity:** `O(1)` — constant extra variables.

## Notes

- Classic introductory 1D DP problem demonstrating how to compress an `O(n)` DP table into `O(1)` space.

## Accepted Screenshot

![Accepted](./accepted.png)
