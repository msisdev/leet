#include "problems/p0222_count_complete_tree_nodes.hpp"

#include <vector>
#include <string>
#include <stack>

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
private:
    int n;

    int count_full(TreeNode* root) {
        int n = 2;
        for (TreeNode* node = root->left; node; node = node->left) {
            n *= 2;
        }
        n -= 1;

        return n;
    }

    bool rev_dfs(TreeNode* node, int h, int i) {
        if (i+2 < h) {
            if (rev_dfs(node->right, h, i+1)) {
                return true;
            }

            return rev_dfs(node->left, h, i+1);
        }

        if (node->left && node->right) {
            return true;
        }

        if (node->left) {
            n -= 1;
            return true;
        }

        n -= 2;
        return false;
    }

public:
    int countNodes(TreeNode* root) {
        if (!root) {
            return 0;
        }

        n = count_full(root);

        int h = 0;
        for (TreeNode* node = root; node; node = node->left) {
            h += 1;
        }
        if (h == 1) {
            return 1;
        }

        rev_dfs(root, h, 0);

        return n;
    }
};

void run_p0222_demo() {
    // TODO: Add local demo cases if needed.
}
