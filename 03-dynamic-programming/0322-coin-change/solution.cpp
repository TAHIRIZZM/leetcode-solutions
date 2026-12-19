#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

class Solution {
public:
    int coinChange(std::vector<int>& coins, int amount) {
        std::vector<int> dp(amount + 1, amount + 1);
        dp[0] = 0;
        for (int a = 1; a <= amount; ++a) {
            for (int coin : coins) {
                if (coin <= a) {
                    dp[a] = std::min(dp[a], dp[a - coin] + 1);
                }
            }
        }
        return dp[amount] <= amount ? dp[amount] : -1;
    }
};

int main() {
    Solution sol;

    std::vector<int> c1{1, 2, 5};
    assert(sol.coinChange(c1, 11) == 3);

    std::vector<int> c2{2};
    assert(sol.coinChange(c2, 3) == -1);

    std::vector<int> c3{1};
    assert(sol.coinChange(c3, 0) == 0);

    std::vector<int> c4{1, 3, 4};
    assert(sol.coinChange(c4, 6) == 2);

    std::cout << "0322-coin-change: all local tests passed!\n";
    return 0;
}
