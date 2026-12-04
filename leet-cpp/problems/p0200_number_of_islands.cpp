#include "problems/p0200_number_of_islands.hpp"

#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    int m, n;
    vector<vector<bool>> check;

    void dfs(int x, int y, vector<vector<char>>& grid) {
        if (x < 0 || m <= x || y < 0 || n <= y) {
            return;
        }
        if (check[x][y]) {
            return;
        }
        if (grid[x][y] != '1') {
            return;
        }

        check[x][y] = true;
        dfs(x - 1, y, grid);
        dfs(x + 1, y, grid);
        dfs(x, y - 1, grid);
        dfs(x, y + 1, grid);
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
