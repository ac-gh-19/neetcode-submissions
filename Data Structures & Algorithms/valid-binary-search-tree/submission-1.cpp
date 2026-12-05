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

 /*
    left subtree only has nodes less than curr key
    right subtree only has nodes greater than curr key

    if left child not less than parent return false
    if right child not greater than parent return true

    
    

            5
        2
    1       6

 */


void dfs(TreeNode* root, vector<int>& order) {
    if (!root) return;

    dfs(root->left, order);
    order.push_back(root->val);
    dfs(root->right, order);
}

class Solution {
public:
    bool isValidBST(TreeNode* root) {
        vector<int> order;
        dfs(root, order);
    
        for (int i = 1; i < order.size(); ++i) {
            if (order[i] <= order[i-1]) return false;
        }
        return true;
    }
};
