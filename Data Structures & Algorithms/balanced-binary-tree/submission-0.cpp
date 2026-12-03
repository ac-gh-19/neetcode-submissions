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
 int dfs(TreeNode* root) {
    if (!root) return 0;

    int left = dfs(root->left);
    int right = dfs(root->right);

    if (left == -1 || right == -1) return -1;

    if (abs(left - right) > 1) {
        return -1;
    } else {
        return max(left, right) + 1;
    }
 }

class Solution {
public:
    bool isBalanced(TreeNode* root) {
        int result = dfs(root);
        if (result == -1) return false;
        return true;
    }
};
