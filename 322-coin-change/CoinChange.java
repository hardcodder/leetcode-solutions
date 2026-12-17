// LeetCode 322 - Coin Change
// Try every coin, but keep a notebook (memoization) so each amount is solved once.
// O(amount * coins) time, O(amount) space
import java.util.Arrays;

class Solution {
    private static final int IMPOSSIBLE = Integer.MAX_VALUE;
    private int[] notebook;                          // notebook[a] = fewest coins for amount a (0 = not solved yet)

    public int coinChange(int[] coins, int amount) {
        notebook = new int[amount + 1];
        int ans = fewest(coins, amount);
        return ans == IMPOSSIBLE ? -1 : ans;
    }

    private int fewest(int[] coins, int a) {
        if (a == 0) return 0;                        // nothing left to pay
        if (notebook[a] != 0) return notebook[a];    // already in the notebook
        int best = IMPOSSIBLE;
        for (int coin : coins) {
            if (coin <= a) {                         // only coins that fit
                int rest = fewest(coins, a - coin);
                if (rest != IMPOSSIBLE) best = Math.min(best, 1 + rest);   // skip amounts that can't be made
            }
        }
        return notebook[a] = best;                   // solve once, write it down
    }
}
