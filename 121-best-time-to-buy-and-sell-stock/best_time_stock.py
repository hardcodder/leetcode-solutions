# LeetCode 121 - Best Time to Buy and Sell Stock
# One pass: remember the cheapest price so far. O(n) time, O(1) extra memory

class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        cheapest = float("inf")   # cheapest price BEFORE today
        best = 0                  # start at 0: if prices only fall, don't trade
        for today in prices:
            best = max(best, today - cheapest)   # what if I sold today?
            cheapest = min(cheapest, today)      # then update the cheapest
        return best
