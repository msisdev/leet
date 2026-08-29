#include "problems/p0240_kth_smallest_element_in_a_bst.hpp"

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
    int ans = -1;
    int i = 0;
    int target;

    void inorder(TreeNode* node) {
        if (!node) {
            return;
        }

        inorder(node->left);
        i += 1;
        if (i == target) {
            ans = node->val;
            return;
        }
        if (i > target) {
            return;
        }
        inorder(node->right);
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        target = k;
        inorder(root);
        return ans;
    }
};

void run_p0240_demo() {
    // TODO: Add local demo cases if needed.
}
