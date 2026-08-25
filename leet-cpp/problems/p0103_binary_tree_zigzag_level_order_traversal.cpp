#include "problems/p0103_binary_tree_zigzag_level_order_traversal.hpp"

#include <vector>
#include <string>
#include <queue>

using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (!root) {
            return ans;
        }

        queue<TreeNode*> q;
        q.push(root);

        bool to_left = true;
        while (!q.empty()) {
            int size = q.size();
            vector<int> lev(size);

            for (int i = 0; i < size; i += 1) {
                TreeNode* node = q.front(); q.pop();
                if (node->left) {
                    q.push(node->left);
                }
                if (node->right) {
                    q.push(node->right);
                }

                lev[to_left ? i : (size-1-i)] = node->val;
            }

            ans.push_back(lev);
            to_left = !to_left;
        }

        return ans;
    }
};

void run_p0103_demo() {
    // TODO: Add local demo cases if needed.
}
