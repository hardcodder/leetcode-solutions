# LeetCode 994 - Rotting Oranges
# Multi-source BFS: every rotten orange spreads AT THE SAME TIME. O(m*n) time, O(m*n) space
from collections import deque

class Solution:
    def orangesRotting(self, grid: list[list[int]]) -> int:
        rows, cols = len(grid), len(grid[0])
        queue, fresh = deque(), 0
        for r in range(rows):                       # 1. queue EVERY rotten orange, count the fresh ones
            for c in range(cols):
                if grid[r][c] == 2:
                    queue.append((r, c))
                elif grid[r][c] == 1:
                    fresh += 1
        minutes = 0
        while queue and fresh > 0:                  # 2. one loop = one minute
            for _ in range(len(queue)):             #    only the oranges already in the queue
                r, c = queue.popleft()
                for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < rows and 0 <= nc < cols and grid[nr][nc] == 1:
                        grid[nr][nc] = 2            #    mark rotten the moment you push it
                        fresh -= 1
                        queue.append((nr, nc))
            minutes += 1                            # 3. a minute only counts if something rotted
        return minutes if fresh == 0 else -1        # 4. some orange can never rot -> -1
