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
    go by level = bfs
    queue to store nodes to visit
    get size of queue
    pop off size queue nodes
    visit all of their childrens and push to queue
    runtime complexity = O(n) where n = amount of nodes
    space complexity = O(n) where n = amount of nodes

    Input: root = [1,2,3,4,5,6,7]

    root = 1
    results = [[1],[2,3],[4,5,6,7]]
    toVisit = []
    size = 1
    currLevel = [2,3]
    curr = 3
 */

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> results;
        queue<TreeNode*> toVisit;

        if (!root) return results;

        toVisit.push(root);

        while (!toVisit.empty()) {
            int size = toVisit.size();
            vector<int> currLevel;

            while (size--) {
                TreeNode* curr = toVisit.front();
                toVisit.pop();

                if (!curr) continue;

                toVisit.push(curr->left);
                toVisit.push(curr->right);

                currLevel.push_back(curr->val);
            }

            if (currLevel.size() > 0) results.push_back(currLevel);
        }

        return results;
    }
};
