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
    two stages -> search for node / delete the node
    deletion has 3 cases
    no children -> just delete the node
    one child -> replace node with it's child
    two child -> replace node with it's right child so that the subtree to left is still less

    bst nodes to left of subtree are less than and nodes to right of subtree are greater than

    is it possible for the root to be null as in we don't have any nodes in our tree?
    if so we account for that later

    is it a guaranatee that the key belongs in the tree?
    if not deal for when we don't find the key

    if (!root) return nullptr;


    set parent = nullptr
    set dir = 0
    set curr = root
    while curr
        if key < currVal
            parent = curr;
            dir = -1
            curr = curr->left
        else if key > currVal
            parent = curr;
            dir = 1
            curr = curr->right
        else 
            // currVal = key
            break
    
    if curr == nullptr return root


    if (!curr->left && !curr->right)
        parent->left = parent->right = nullptr

    else if (curr->left && curr->right)
        if dir = -1
            parent->left = curr->right;
            parent->left->left = curr->left;
            delete curr;
        else 
            parent->right = curr->right;
            parent->right->left = curr->left;
            delete curr;
    
    else if (curr->left)
        if dir = -1
            parent->left = curr->left;
            delete curr;
        else 
            parent->right = curr->left;
            delete curr;
    
    else 
        if dir = -1
            parent->left = curr->right;
            delete curr
        else 
            parent->right = curr->right;
            delete curr;

    return root;
 */
class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) return nullptr;

        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else {
            // no children
            if (!root->left && !root->right) {
                return nullptr;
            } 

            // one child
            else if (!root->left) {
                TreeNode* temp = root->right;
                delete root;
                return temp;
            } else if (!root->right) {
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }

            // two children
            else {
                // need to find successor in right child
                TreeNode* successor = findMin(root->right);

                root->val = successor->val;

                root->right = deleteNode(root->right, successor->val);
            }
        }

        return root;
    }
private:
    TreeNode* findMin(TreeNode* root) {
        while (root->left) {
            root = root->left;
        }

        return root;
    }
};