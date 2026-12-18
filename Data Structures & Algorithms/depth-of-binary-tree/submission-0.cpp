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
    int dfs(TreeNode* node,int lvl) {
        if (!node) {return 0;}
        return 1 + max(dfs(node->left,lvl+1),dfs(node->right,lvl+1));
    }
    int maxDepth(TreeNode* root) {
        return dfs(root,0);
    }
};
