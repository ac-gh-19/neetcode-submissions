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
 void dfs(TreeNode* root, int& count, int maxVal) {
    if (!root) return;

    if (root->val >= maxVal) {
        count++;
        maxVal = root->val;
    }

    dfs(root->left, count, maxVal);
    dfs(root->right, count, maxVal);
 }

class Solution {
public:
    int goodNodes(TreeNode* root) {
        int count = 0;
        dfs(root, count, INT_MIN);
        return count;

        // int count = 0;
        // int global_max = INT_MIN;

        // queue<TreeNode*> toVisit;
        // toVisit.push(root);

        // while (!toVisit.empty()) {
        //     int size = toVisit.size();
        //     int localMax = global_max;

        //     for (int i = 0; i < size; ++i) {
        //         TreeNode* curr = toVisit.front();
        //         toVisit.pop();

        //         if (curr->val >= global_max) {
        //             count++;
        //             localMax = curr->val;
        //         }

        //         if (curr->left) toVisit.push(curr->left);
        //         if (curr->right) toVisit.push(curr->right);
        //     }

        //     global_max = max(global_max, localMax);
        // }

        // return count;
    }
};
