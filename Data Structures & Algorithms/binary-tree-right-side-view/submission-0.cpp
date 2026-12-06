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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> results;
        if (!root) return results;

        queue<TreeNode*> toVisit;
        toVisit.push(root);

        while (!toVisit.empty()) {
            int size = toVisit.size();

            while (size) {
                TreeNode* curr = toVisit.front();
                toVisit.pop();

                size--;
                if (size == 0) results.push_back(curr->val);

                if (curr->left) toVisit.push(curr->left);
                if (curr->right) toVisit.push(curr->right);
            }
        }

        return results;
    }
};
