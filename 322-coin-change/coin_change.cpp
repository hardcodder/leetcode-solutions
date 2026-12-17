// LeetCode 322 - Coin Change
// Try every coin, but keep a notebook (memoization) so each amount is solved once.
// O(amount * coins) time, O(amount) space
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
    vector<int> notebook;                            // notebook[a] = fewest coins for amount a (-2 = not solved yet)
    int fewest(const vector<int>& coins, int a) {
        if (a == 0) return 0;                        // nothing left to pay
        if (notebook[a] != -2) return notebook[a];   // already in the notebook
        int best = INT_MAX;
        for (int coin : coins)
            if (coin <= a) {                         // only coins that fit
                int rest = fewest(coins, a - coin);
                if (rest != INT_MAX) best = min(best, 1 + rest);   // skip amounts that can't be made
            }
        return notebook[a] = best;                   // solve once, write it down
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        notebook.assign(amount + 1, -2);
        int ans = fewest(coins, amount);
        return ans == INT_MAX ? -1 : ans;
    }
};
