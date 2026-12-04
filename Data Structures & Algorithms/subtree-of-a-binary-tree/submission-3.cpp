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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (!p && !q) return true;

        if (!p || !q) return false;

        if (p->val != q->val) return false;

        return(isSameTree(p->left, q->left) && isSameTree(p->right, q->right));
    }

class Solution {
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!subRoot) return true;

        if (!root) return false;


        bool valid = isSameTree(root, subRoot);
        if (valid) return true;
        valid = isSubtree(root->left, subRoot);
        if (valid) return true;
        valid = isSubtree(root->right, subRoot);
        if (valid) return true;

        return false;
    }
};
