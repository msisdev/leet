#include "problems/p0542_01_matrix.hpp"

#include <vector>
#include <string>
#include <queue>

using namespace std;

constexpr int dx[4] = {-1, 1, 0, 0};
constexpr int dy[4] = {0, 0, -1, 1};

class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> dist(m, vector<int>(n, -1));
        
        // init queue
        queue<pair<int, int>> q;
        for (int x = 0; x < m; x += 1) {
            for (int y = 0; y < n; y += 1) {
                if (mat[x][y] == 0) {
                    dist[x][y] = 0;
                    q.push({x, y});
                }
            }
        }

        // bfs
        while (!q.empty()) {
            auto [x, y] = q.front(); q.pop();
            int prev_d = dist[x][y];

            for (int d = 0; d < 4; d += 1) {
                int a = x + dx[d];
                int b = y + dy[d];

                if (a < 0 || m <= a
                    || b < 0 || n <= b) {
                    continue;
                }
                if (mat[a][b] != 1) {
                    continue;
                }
                if (dist[a][b] > -1) {
                    continue;
                }
                dist[a][b] = prev_d + 1;
                q.push({a, b});
            }
        }
        
        return dist;
    }
};

void run_p0542_demo() {
    // TODO: Add local demo cases if needed.
}
