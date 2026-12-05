#include "problems/p0994_rotting_oranges.hpp"

#include <vector>
#include <string>
#include <queue>

using namespace std;

constexpr int dx[] = {0, 1, 0, -1};
constexpr int dy[] = {-1, 0, 1, 0};

class Solution {
public:
    int m, n;
    vector<vector<bool>> check;

    int orangesRotting(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> dist(m, vector<int>(n, -1));

        // init
        int fresh = 0;
        for (int x = 0; x < m; x += 1) {
            for (int y = 0; y < n; y += 1) {
                // count fresh oranges
                if (grid[x][y] == 1) {
                    fresh += 1;
                }
                // mark rotten oranges
                else if (grid[x][y] == 2) {
                    q.push({x, y});
                    dist[x][y] = 0;
                }
            }
        }

        // bfs
        int ans = 0;
        while (!q.empty()) {
            auto [x, y] = q.front(); q.pop();

            for (int d = 0; d < 4; d += 1) {
                int nx = x + dx[d];
                int ny = y + dy[d];

                if (nx < 0 || m <= nx || ny < 0 || n <= ny) {
                    continue;
                }
                if (grid[nx][ny] != 1) {
                    continue;
                }
                if (dist[nx][ny] != -1) {
                    continue;
                }

                dist[nx][ny] = dist[x][y] + 1;
                ans = max(ans, dist[nx][ny]);
                fresh -= 1;
                q.push({nx, ny});
            }
        }

        if (fresh > 0) {
            return -1;
        } else {
            return ans;
        }
    }
};

void run_p0994_demo() {
    // TODO: Add local demo cases if needed.
}
