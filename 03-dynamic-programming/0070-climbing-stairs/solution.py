class Solution:
    def climbStairs(self, n: int) -> int:
        """Count distinct ways to climb n stairs using O(1)-space DP."""
        if n <= 2:
            return n
        prev2, prev1 = 1, 2
        for _ in range(3, n + 1):
            prev2, prev1 = prev1, prev2 + prev1
        return prev1


if __name__ == "__main__":
    sol = Solution()
    assert sol.climbStairs(1) == 1
    assert sol.climbStairs(2) == 2
    assert sol.climbStairs(3) == 3
    assert sol.climbStairs(5) == 8
    assert sol.climbStairs(10) == 89
    print("0070-climbing-stairs: all local tests passed!")
