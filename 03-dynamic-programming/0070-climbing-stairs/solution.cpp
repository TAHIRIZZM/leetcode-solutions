#include <cassert>
#include <iostream>

class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) return n;
        int prev2 = 1;
        int prev1 = 2;
        for (int i = 3; i <= n; ++i) {
            int curr = prev2 + prev1;
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};

int main() {
    Solution sol;
    assert(sol.climbStairs(1) == 1);
    assert(sol.climbStairs(2) == 2);
    assert(sol.climbStairs(3) == 3);
    assert(sol.climbStairs(5) == 8);
    assert(sol.climbStairs(10) == 89);

    std::cout << "0070-climbing-stairs: all local tests passed!\n";
    return 0;
}
