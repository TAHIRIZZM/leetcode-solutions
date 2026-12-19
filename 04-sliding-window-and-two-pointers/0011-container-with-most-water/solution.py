from typing import List


class Solution:
    def maxArea(self, height: List[int]) -> int:
        """Find maximum water container area using two pointers."""
        left, right = 0, len(height) - 1
        best = 0
        while left < right:
            width = right - left
            best = max(best, min(height[left], height[right]) * width)
            if height[left] < height[right]:
                left += 1
            else:
                right -= 1
        return best


if __name__ == "__main__":
    sol = Solution()
    assert sol.maxArea([1, 8, 6, 2, 5, 4, 8, 3, 7]) == 49
    assert sol.maxArea([1, 1]) == 1
    assert sol.maxArea([4, 3, 2, 1, 4]) == 16
    print("0011-container-with-most-water: all local tests passed!")
