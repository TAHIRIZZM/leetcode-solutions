from typing import List


class Solution:
    def coinChange(self, coins: List[int], amount: int) -> int:
        """Find minimum number of coins to make amount using bottom-up DP."""
        dp = [amount + 1] * (amount + 1)
        dp[0] = 0
        for a in range(1, amount + 1):
            for coin in coins:
                if coin <= a:
                    dp[a] = min(dp[a], dp[a - coin] + 1)
        return dp[amount] if dp[amount] <= amount else -1


if __name__ == "__main__":
    sol = Solution()
    assert sol.coinChange([1, 2, 5], 11) == 3
    assert sol.coinChange([2], 3) == -1
    assert sol.coinChange([1], 0) == 0
    assert sol.coinChange([1, 3, 4], 6) == 2
    print("0322-coin-change: all local tests passed!")
