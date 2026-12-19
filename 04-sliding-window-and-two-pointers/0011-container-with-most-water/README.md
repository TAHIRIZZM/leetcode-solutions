# 11. Container With Most Water

- **Difficulty:** Medium
- **Topic:** Sliding Window & Two Pointers
- **Problem Link:** https://leetcode.com/problems/container-with-most-water/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

Start with two pointers at the widest possible container (`left = 0`, `right = n - 1`). At each step, compute `min(height[left], height[right]) * (right - left)` and update the maximum. Then advance the pointer pointing to the **shorter** line inward, because moving the taller line inward can only decrease width while the height remains bounded by the shorter line.

## Complexity

- **Time Complexity:** `O(n)` — each pointer moves inward at most `n` steps total.
- **Space Complexity:** `O(1)` — constant extra space.

## Notes

- Brute force checks all `O(n^2)` pairs; the greedy two-pointer elimination safely discards suboptimal pairs without missing the global optimum.

## Accepted Screenshot

![Accepted](./accepted.png)
