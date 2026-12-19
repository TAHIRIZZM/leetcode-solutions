#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

class Solution {
public:
    int maxArea(std::vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int best = 0;
        while (left < right) {
            int width = right - left;
            best = std::max(best, std::min(height[left], height[right]) * width);
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return best;
    }
};

int main() {
    Solution sol;

    std::vector<int> h1{1, 8, 6, 2, 5, 4, 8, 3, 7};
    assert(sol.maxArea(h1) == 49);

    std::vector<int> h2{1, 1};
    assert(sol.maxArea(h2) == 1);

    std::vector<int> h3{4, 3, 2, 1, 4};
    assert(sol.maxArea(h3) == 16);

    std::cout << "0011-container-with-most-water: all local tests passed!\n";
    return 0;
}
