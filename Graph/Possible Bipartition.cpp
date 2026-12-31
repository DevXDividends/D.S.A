// TC:O(V + E) SC:O(V + E)
class Solution {
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& group) {
        for (auto neigh : adj[node]) {
            if (group[neigh] == -1) {
                group[neigh] = group[node] == 1 ? 2 : 1;
                if (!dfs(neigh, adj, group))
                    return false;
            } else if (group[neigh] == group[node])
                return false;
        }
        return true;
    }

public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<int> group(n + 1, -1);
        vector<vector<int>> adj(n + 1);

        for (auto it : dislikes) {
            adj[it[0]].emplace_back(it[1]);
            adj[it[1]].emplace_back(it[0]);
        }
        for (int i = 1; i <= n; i++) {
            if (group[i] == -1) {
                group[i] = 1;
                if (!dfs(i, adj, group))
                    return false;
            }
        }
        return true;
    }
};
