// LeetCode 121 - Best Time to Buy and Sell Stock
// One pass: remember the cheapest price so far. O(n) time, O(1) extra memory

class Solution {
    public int maxProfit(int[] prices) {
        int cheapest = Integer.MAX_VALUE;   // cheapest price BEFORE today
        int best = 0;                       // start at 0: if prices only fall, don't trade
        for (int today : prices) {
            if (cheapest != Integer.MAX_VALUE)
                best = Math.max(best, today - cheapest);   // what if I sold today?
            cheapest = Math.min(cheapest, today);          // then update the cheapest
        }
        return best;
    }
}
