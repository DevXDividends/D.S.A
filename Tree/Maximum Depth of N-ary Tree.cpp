// TC:O(N) SC:O(H)

class Solution {
public:
    void dfs(Node* root, int curr, int& maxi) {
        if (root->children.empty()) {
            maxi = max(maxi, curr);
            return;
        }
        for (auto it : root->children) {
            dfs(it, curr + 1, maxi);
        }
    }
    int maxDepth(Node* root) {
        if (!root)
            return 0;

        int maxi = 0;
        dfs(root, 1, maxi);
        return maxi;
    }
};
