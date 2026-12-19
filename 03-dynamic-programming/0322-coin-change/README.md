# 322. Coin Change

- **Difficulty:** Medium
- **Topic:** Dynamic Programming
- **Problem Link:** https://leetcode.com/problems/coin-change/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

Use bottom-up unbounded knapsack DP where `dp[a]` is the minimum number of coins needed to form amount `a`. Initialize `dp[0] = 0` and all other entries to `amount + 1` (an impossible sentinel). For each amount `a` from `1` to `amount` and each `coin <= a`, transition via:

`dp[a] = min(dp[a], dp[a - coin] + 1)`

If `dp[amount] <= amount`, return `dp[amount]`; otherwise return `-1`.

## Complexity

- **Time Complexity:** `O(amount * len(coins))`.
- **Space Complexity:** `O(amount)` for the `dp` array.

## Notes

- A greedy strategy (always picking the largest coin) fails on inputs like `coins = [1, 3, 4], amount = 6` (greedy gives `4 + 1 + 1 = 3` coins, optimal DP gives `3 + 3 = 2` coins).

## Accepted Screenshot

![Accepted](./accepted.png)
