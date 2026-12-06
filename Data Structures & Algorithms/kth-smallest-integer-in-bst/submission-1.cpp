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

TreeNode* dfs(TreeNode* root, int& count,int k) {
    if (!root) return nullptr;

    TreeNode* left = dfs(root->left, count, k);

    if (left) return left;

    count++;
    if (count == k) return root;

    return dfs(root->right, count, k);
}

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        int count = 0;
        return dfs(root, count, k)->val;
    }
};
