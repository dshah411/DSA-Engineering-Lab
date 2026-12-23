#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

// Assumes a nonnegative, reasonably sized amount and positive coin values.
// Unlimited coins of each denomination may be used.
int minimumCoins(const std::vector<int>& coins, int amount) {
    const int unreachable = amount + 1;
    std::vector<int> dp(amount + 1, unreachable);
    dp[0] = 0;

    for (int value = 1; value <= amount; ++value) {
        for (int coin : coins) {
            if (coin <= value && dp[value - coin] != unreachable) {
                dp[value] = std::min(dp[value], 1 + dp[value - coin]);
            }
        }
    }
    return dp[amount] == unreachable ? -1 : dp[amount];
}

int main() {
    const std::vector<int> coins = {1, 3, 4};
    assert(minimumCoins(coins, 6) == 2);
    assert(minimumCoins(coins, 11) == 3);
    assert(minimumCoins(coins, 0) == 0);
    assert(minimumCoins({2}, 3) == -1);
    assert(minimumCoins({}, 0) == 0);
    assert(minimumCoins({}, 4) == -1);

    const int expected[] = {0, 1, 2, 1, 1, 2, 2};
    std::cout << "Minimum coins for amounts 0..6: ";
    for (int amount = 0; amount <= 6; ++amount) {
        int answer = minimumCoins(coins, amount);
        assert(answer == expected[amount]);
        std::cout << answer << ' ';
    }
    std::cout << "\nDP checks passed\n";
}
