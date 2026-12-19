// TC:O(N) SC:O(H)
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool dfs(TreeNode* root, int trueVal) {
        if (!root)
            return true;
        if (root->val != trueVal)
            return false;
        if (!dfs(root->left, trueVal))
            return false;
        if (!dfs(root->right, trueVal))
            return false;
        return true;
    }
    bool isUnivalTree(TreeNode* root) { return dfs(root, root->val); }
};
