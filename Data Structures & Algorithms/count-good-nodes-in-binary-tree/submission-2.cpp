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
    int dfs(TreeNode* node,int maximum){
        if(!node) return 0;
        int count=0;
        if(node->val >= maximum) count = 1;
        maximum = max(node->val,maximum);
        count += dfs(node->left,maximum);
        count += dfs(node->right,maximum);
        return count;
    }
    int goodNodes(TreeNode* root) {
        int n = dfs(root,root->val);
        return n;
    }
};
