/* You are given coins of different denominations and a total amount of money. Write a function to compute the minimum number of coins that you need to make up that amount. If that amount of money cannot be made up by any combination of the coins, return -1.
You may assume you have an infinite supply of each coin denomination.
Input:
•	coins: array of integers representing coin denominations (1 ≤ coins[i] ≤ 10⁴)
•	amount: total amount of money to make (0 ≤ amount ≤ 10⁴)
Output:
•	Minimum number of coins needed, or -1 if impossible
Example 1:
text
Input: coins = [1, 2, 5], amount = 11
Output: 3
Explanation: 11 = 5 + 5 + 1 (3 coins)

Solve : */
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int coinChange(vector<int>& coins, int amount) {
    // DP array: dp[i] = min coins to make amount i
    vector<int> dp(amount + 1, amount + 1);
    dp[0] = 0;  // 0 coins needed for amount 0

    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (coin <= i) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }

    return dp[amount] > amount ? -1 : dp[amount];
}

int main() {
    vector<int> coins = {1, 2, 5};
    int amount = 11;

    cout << "Minimum coins: " << coinChange(coins, amount) << endl;
    return 0;
}
