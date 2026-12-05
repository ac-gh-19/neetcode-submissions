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
    BST tree with property vals to left are less and vals to right are greater than node 

    val = 6
    curr = 9
    while (9)



 */
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if (!root) return new TreeNode(val);

        TreeNode* curr = root;
        while (curr) {
            if (val < curr->val) {
                // either insert if null or iterate down to child
                if (!curr->left) {
                    curr->left = new TreeNode(val);
                    break;
                } else {
                    curr = curr->left;
                }        
            } else {
                if (!curr->right) {
                    curr->right = new TreeNode(val);
                    break;
                } else {
                    curr = curr->right;
                }                
            }
        }

        return root;
    }
};