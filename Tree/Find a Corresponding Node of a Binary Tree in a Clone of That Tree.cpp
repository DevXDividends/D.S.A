// DFS TC:O(N) SC:O(H)
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned,
                            TreeNode* target) {
        if (!cloned)
            return nullptr;

        if (cloned->val == target->val)
            return cloned;

        TreeNode* left = getTargetCopy(original, cloned->left, target);
        if (left)
            return left;
        return getTargetCopy(original, cloned->right, target);
    }
};
// BFS TC:O(N) SC:O(N)
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned,
                            TreeNode* target) {
        queue<TreeNode*> q;
        q.push(cloned);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (node->val == target->val)
                return node;
            if (node->left)
                q.push(node->left);
            if (node->right)
                q.push(node->right);
        }
        return nullptr;
    }
};
