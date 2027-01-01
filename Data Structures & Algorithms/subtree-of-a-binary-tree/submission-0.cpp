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
    bool check(TreeNode* node,TreeNode* subRoot){
        if(!subRoot || !node) return node==subRoot;
        return (node->val==subRoot->val) && check(node->left,subRoot->left) && check(node->right,subRoot->right);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root) return false;
        return check(root,subRoot) 
        ||isSubtree(root->left,subRoot)
        ||isSubtree(root->right,subRoot);
    }
};
