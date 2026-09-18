#include "problems/p0212_word_search_ii.hpp"

#include <vector>
#include <string>

using namespace std;

const int   MAX_NODES = 300005;

class Solution {
    int             next_node[MAX_NODES][26];
    string          word_val[MAX_NODES];
    int             node_count;
    vector<string>  res;
    int             m, n;

    void insert(const string& s) {
        int node = 1;
        for (char c : s) {
            int v = c - 'a';
            if (!next_node[node][v]) {
                next_node[node][v] = ++node_count;
            }
            node = next_node[node][v];
        }
        word_val[node] = s;
    }

    void dfs(vector<vector<char>>& board, int x, int y, int node) {
        char ch = board[x][y];
        int v = ch - 'a';
        
        // visited? or prefix not found?
        if (board[x][y] == '#' || !next_node[node][v]) return;

        // move to next node (at least 1 character matched)
        node = next_node[node][v];

        // found word?
        if (!word_val[node].empty()) {
            res.push_back(word_val[node]);
            word_val[node] = "";
        }

        // mark visited
        board[x][y] = '#';

        // run dfs
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for (int i = 0; i < 4; i += 1) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx >= 0 && nx < m && ny >= 0 && ny < n) {
                dfs(board, nx, ny, node);
            }
        }

        // restore
        board[x][y] = ch;

        // leaf pruning
        if (word_val[node].empty()) {
            bool has_child = false;
            for (int i = 0; i < 26; i += 1) {
                if (next_node[node][i]) {
                    has_child = true;
                    break;
                }
            }
            if (!has_child) {
                next_node[node][v] = 0;
            }
        }
    }
    
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        node_count = 1;

        // build trie
        for (const string& w : words) insert(w);

        m = board.size();
        n = board[0].size();
        for (int x = 0; x < m; x += 1) {
            for (int y = 0; y < n; y += 1) {
                dfs(board, x, y, 1);
            }
        }

        return res;
    }
};

void run_p0212_demo() {
    // TODO: Add local demo cases if needed.
}
