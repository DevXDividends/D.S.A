// TC:O(N + M) SC:O(H1 + H2 + L1 + L2)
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
    void dfs(TreeNode* root, vector<int>& leaves) {
        if (!root)
            return;
        if (!root->left && !root->right) {
            leaves.emplace_back(root->val);
            return;
        }
        dfs(root->left, leaves);
        dfs(root->right, leaves);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> treeOneLeaves;
        vector<int> treeTwoLeaves;
        dfs(root1, treeOneLeaves);
        dfs(root2, treeTwoLeaves);
        return treeOneLeaves == treeTwoLeaves;
    }
};
