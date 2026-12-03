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
 

 // what I'm kinda thinking of right now is whether I can do DFS on this problem
 /*
    It seems liek the longest path can be found by the greatest depth at a certain node
    from its left and right added together or the greatest depth from its left or right
    plus it's current depth from it's parent

    we essentially return the max of these two choices
    max(depth(left) + depth(right), max(depth(right), depth(left)) + 1);

    runtime complexity would be O(n) where n = all the nodes of the binary tree as we
    visit through them and space complexity would also be O(n) from the n recursive
    that get pusehd onto the stack.

 */

 

 int dfs(TreeNode* root, int& diameter) {
    if (!root) return 0;

    int left = dfs(root->left, diameter);
    int right = dfs(root->right, diameter);

    diameter = max(diameter, left + right);

    return 1 + max(left, right);
 }

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;
        dfs(root, diameter);
        return diameter;
    }
};
