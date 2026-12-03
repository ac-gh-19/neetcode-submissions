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


class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (!root) return root;

        queue<TreeNode*> toVisit;
        toVisit.push(root);

        while (!toVisit.empty()) {
            TreeNode* curr = toVisit.front();
            toVisit.pop();

            if (curr == nullptr) {
                continue;
            } else {
                toVisit.push(curr->left);
                toVisit.push(curr->right);

                TreeNode* temp = curr->left;
                curr->left = curr->right;
                curr->right = temp;
            }
        }
        
        return root;
    }
};
