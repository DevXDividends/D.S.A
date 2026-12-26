//  TC:O(N + M) SC:O(H + K)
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
    bool dfs(TreeNode* root, TreeNode* subRoot) {

        if (!root && !subRoot)
            return true;
        if (!root && subRoot)
            return false;
        if (root && !subRoot)
            return false;
        if (root->val != subRoot->val)
            return false;

        if (!dfs(root->left, subRoot->left))
            return false;
        if (!dfs(root->right, subRoot->right))
            return false;

        return true;
    }
    TreeNode* findSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root || !subRoot)
            return nullptr;
        if (root->val == subRoot->val) {
            if (dfs(root, subRoot))
                return root;
        }
        TreeNode* left = findSubtree(root->left, subRoot);
        if (left)
            return left;
        return findSubtree(root->right, subRoot);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root || !subRoot)
            return false;

        TreeNode* dummyRoot = findSubtree(root, subRoot);
        if (!dummyRoot)
            return false;

        return true;
    }
};
