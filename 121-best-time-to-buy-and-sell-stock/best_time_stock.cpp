// LeetCode 121 - Best Time to Buy and Sell Stock
// One pass: remember the cheapest price so far. O(n) time, O(1) extra memory
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cheapest = INT_MAX;   // cheapest price BEFORE today
        int best = 0;             // start at 0: if prices only fall, don't trade
        for (int today : prices) {
            if (cheapest != INT_MAX)
                best = max(best, today - cheapest);   // what if I sold today?
            cheapest = min(cheapest, today);          // then update the cheapest
        }
        return best;
    }
};
