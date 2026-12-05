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
    bst means values to left of curr node are less than while values to right are greater
    because ancestor is allowed to be descendant of itself if root val == q / p val return root
    if root val between p and q root is LCA because moving left or right would remove p / q link
    need to figure out a way to travel the tree right

    check if root is greater than or less than either q or p then move left or right from there
    reason we can do this is because if the root val is not between q and p because of BST
    property guaranteeing that all vlaues to left are less than and all values to right are >
    we're guaranteed an answer because q and p always exist and we will eventually hit a base
    case

    dfs approach traveling the tree

    runtime complexity would just be worse case O(n) where n stands for the amount of nodes
    when we have unbalanced tree of ascending values but balanced tree would be O(log(h)) 
    where h stands for the depth of the tree.

    space complexity would be worse case O(n) for the amount of recursive calls on unblanaced
    tree and O(log(h)) for balalnced tree where h stands for depth of tree.

    This would be my approach, let me know if it's good and I'll code it up or if you think that
    there's another approach I could take. 
               5
    lca -> 3       8
        1     4
lca = 3
min = 3
max = 4
currVal = 3
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* lca = root;
        int minVal = min(p->val, q->val);
        int maxVal = max(p->val, q->val);

        while (lca) {
            int currVal = lca->val;

            if (currVal <= maxVal && currVal >= minVal) break;

            if (maxVal < currVal) {
                lca = lca->left;
            } else {
                lca = lca->right;
            }
        }

        return lca;
    }
};
