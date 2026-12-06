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

void dfs(TreeNode* root, vector<int>& order) {
    if (!root) return;

    dfs(root->left, order);
    order.push_back(root->val);
    dfs(root->right, order);

    return;
}

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        vector<int> order;

        dfs(root, order);

        return order[k - 1];
    }
};
