// LeetCode 994 - Rotting Oranges
// Multi-source BFS: every rotten orange spreads AT THE SAME TIME. O(m*n) time, O(m*n) space
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size(), fresh = 0;
        queue<pair<int, int>> q;
        for (int r = 0; r < rows; r++)                        // 1. queue EVERY rotten orange, count the fresh ones
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 2) q.push({r, c});
                else if (grid[r][c] == 1) fresh++;
            }
        int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int minutes = 0;
        while (!q.empty() && fresh > 0) {                     // 2. one loop = one minute
            for (int k = q.size(); k > 0; k--) {              //    only the oranges already in the queue
                auto [r, c] = q.front(); q.pop();
                for (auto& d : dirs) {
                    int nr = r + d[0], nc = c + d[1];
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == 1) {
                        grid[nr][nc] = 2;                     //    mark rotten the moment you push it
                        fresh--;
                        q.push({nr, nc});
                    }
                }
            }
            minutes++;                                        // 3. a minute only counts if something rotted
        }
        return fresh == 0 ? minutes : -1;                     // 4. some orange can never rot -> -1
    }
};
