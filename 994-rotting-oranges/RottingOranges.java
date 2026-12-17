// LeetCode 994 - Rotting Oranges
// Multi-source BFS: every rotten orange spreads AT THE SAME TIME. O(m*n) time, O(m*n) space
import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    public int orangesRotting(int[][] grid) {
        int rows = grid.length, cols = grid[0].length, fresh = 0;
        Deque<int[]> queue = new ArrayDeque<>();
        for (int r = 0; r < rows; r++)                        // 1. queue EVERY rotten orange, count the fresh ones
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 2) queue.add(new int[]{r, c});
                else if (grid[r][c] == 1) fresh++;
            }
        int[][] dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int minutes = 0;
        while (!queue.isEmpty() && fresh > 0) {               // 2. one loop = one minute
            for (int k = queue.size(); k > 0; k--) {          //    only the oranges already in the queue
                int[] cell = queue.poll();
                for (int[] d : dirs) {
                    int nr = cell[0] + d[0], nc = cell[1] + d[1];
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == 1) {
                        grid[nr][nc] = 2;                     //    mark rotten the moment you push it
                        fresh--;
                        queue.add(new int[]{nr, nc});
                    }
                }
            }
            minutes++;                                        // 3. a minute only counts if something rotted
        }
        return fresh == 0 ? minutes : -1;                     // 4. some orange can never rot -> -1
    }
}
