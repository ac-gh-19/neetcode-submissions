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

    void dfs(TreeNode* root, vector<int>& results) {
        if (!root) return;

        dfs(root->left, results);
        results.push_back(root->val);
        dfs(root->right, results);

        return;
    }

class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> results;

        dfs(root, results);
        
        return results;
    }
};