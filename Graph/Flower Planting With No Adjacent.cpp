// TC:O(V +  E) SC:O(V)
class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj,
             vector<int>& color) {

        bool used[5] = {false};

        // Identify colors already used by neighbours
        for (auto neigh : adj[node]) {
            if (color[neigh] != -1) {
                used[color[neigh]] = true;
            }
        }

        // Assign the first available color
        for (int c = 1; c <= 4; c++) {
            if (!used[c]) {
                color[node] = c;
                break;
            }
        }

        // Visit uncolored neighbours
        for (auto neigh : adj[node]) {
            if (color[neigh] == -1) {
                dfs(neigh, adj, color);
            }
        }
    }

    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {
        vector<vector<int>> adj(n);

        for (auto it : paths) {
            int u = it[0] - 1;
            int v = it[1] - 1;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> color(n, -1);

        for (int i = 0; i < n; i++) {
            if (color[i] == -1) {
                dfs(i, adj, color);
            }
        }

        return color;
    }
};
