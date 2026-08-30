#include "problems/p0098_validate_binary_search_tree.hpp"

#include <vector>
#include <string>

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
    bool is_set = false;
    int last = 0;

    bool inorder(TreeNode* node) {
        if (!node) {
            return true;
        }

        if (!inorder(node->left)) {
            return false;
        }
        if (is_set) {
            if (last >= node->val) {
                return false;
            }
        } else {
            is_set = true;
        }
        last = node->val;
        return inorder(node->right);
    }

public:
    bool isValidBST(TreeNode* root) {
        return inorder(root);
    }
};

void run_p0098_demo() {
    // TODO: Add local demo cases if needed.
}
