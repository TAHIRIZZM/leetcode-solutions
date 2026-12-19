#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> seen;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            int complement = target - nums[i];
            auto it = seen.find(complement);
            if (it != seen.end()) {
                return {it->second, i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;

    std::vector<int> n1{2, 7, 11, 15};
    assert((sol.twoSum(n1, 9) == std::vector<int>{0, 1}));

    std::vector<int> n2{3, 2, 4};
    assert((sol.twoSum(n2, 6) == std::vector<int>{1, 2}));

    std::vector<int> n3{3, 3};
    assert((sol.twoSum(n3, 6) == std::vector<int>{0, 1}));

    std::vector<int> n4{-1, -2, -3, -4, -5};
    assert((sol.twoSum(n4, -8) == std::vector<int>{2, 4}));

    std::cout << "0001-two-sum: all local tests passed!\n";
    return 0;
}
