# LeetCode 322 - Coin Change
# Try every coin, but keep a notebook (memoization) so each amount is solved once.
# O(amount * coins) time, O(amount) space
import sys
sys.setrecursionlimit(25000)          # amounts go up to 10^4, deeper than Python's default


class Solution:
    def coinChange(self, coins: list[int], amount: int) -> int:
        notebook = {0: 0}                        # nothing left to pay -> 0 coins

        def fewest(a: int) -> float:
            if a in notebook:                    # already solved? read the notebook
                return notebook[a]
            best = float("inf")
            for coin in coins:
                if coin <= a:                    # only coins that fit
                    best = min(best, 1 + fewest(a - coin))
            notebook[a] = best                   # solve once, write it down (inf = can't be made)
            return best

        ans = fewest(amount)
        return -1 if ans == float("inf") else ans
