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
    bool evaluateTree(TreeNode* root) {
        ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
        if (!root->left && !root->right)
            return root->val == 1;

        int left = evaluateTree(root -> left);
        int right = evaluateTree(root->right);

        if (root->val == 2)
            return left || right;

        return left && right;
    }
};
