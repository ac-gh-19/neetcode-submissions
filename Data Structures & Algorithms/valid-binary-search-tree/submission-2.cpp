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

bool dfs(TreeNode* root, int min, int max) {
    if (!root) return true;

    if (root->val <= min || root->val >= max) return false;

    return (dfs(root->left, min, root->val) && dfs(root->right, root->val, max));
}



class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return (dfs(root, INT_MIN, INT_MAX));
    }
};
