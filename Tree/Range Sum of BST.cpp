// Brute force TC:O)(N) SC:O(H)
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
    void dfs(TreeNode* root, int& low, int high, int& sum) {
        if (!root)
            return;

        if (root->val >= low && root->val <= high)
            sum += root->val;
        dfs(root->left, low, high, sum);
        dfs(root->right, low, high, sum);
    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        if (!root)
            return 0;
        int sum = 0;
        dfs(root, low, high, sum);
        return sum;
    }
};


// Optimised with pruning 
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
    void dfs(TreeNode* root, int& low, int high, int& sum) {
        if (!root)
            return;

        if (root->val >= low && root->val <= high)
            sum += root->val;
        if (root->val > low)
            dfs(root->left, low, high, sum);
        if (root->val < high)
            dfs(root->right, low, high, sum);
    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        if (!root)
            return 0;
        int sum = 0;
        dfs(root, low, high, sum);
        return sum;
    }
};
