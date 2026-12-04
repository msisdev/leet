#include "problems/p0200_number_of_islands.hpp"

#include <vector>
#include <string>

using namespace std;

constexpr int dx[4] = {-1, 1, 0, 0};
constexpr int dy[4] = {0, 0, -1, 1};

class Solution {
public:
    int m, n;
    vector<vector<bool>> check;

    void dfs(int x, int y, vector<vector<char>>& grid) {
        if (check[x][y]) {
            return;
        }
        if (grid[x][y] != '1') {
            return;
        }

        check[x][y] = true;
        for (int d = 0; d < 4; d += 1) {
            int X = x + dx[d];
            int Y = y + dy[d];
            if (0 <= X && X < m && 0 <= Y && Y < n) {
                dfs(X, Y, grid);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();
        check.assign(m, vector<bool>(n, false));
        int ans = 0;

        for (int x = 0; x < m; x += 1) {
            for (int y = 0; y < n; y += 1) {
                if (grid[x][y] == '1' && !check[x][y]) {
                    ans += 1;
                    dfs(x, y, grid);
                }
            }
        }

        return ans;
    }
};

void run_p0200_demo() {
    // TODO: Add local demo cases if needed.
}
