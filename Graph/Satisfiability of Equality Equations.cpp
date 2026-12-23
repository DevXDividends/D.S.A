// TC:O(N + (V + E)) SC:O(V + E)
class Solution {
public:
    bool equationsPossible(vector<string>& equations) {
        int n = equations.size();
        vector<vector<char>> adj(26);
        for (int i = 0; i < n; i++) {
            if (equations[i][1] == '!')
                continue;
            int u = equations[i][0] - 'a';
            int v = equations[i][3] - 'a';
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int i = 0; i < n; i++) {

            if (equations[i][1] == '=')
                continue;

            int u = equations[i][0] - 'a';
            int v = equations[i][3] - 'a';

            vector<int> vis(26);
            queue<int> q;
            q.push(u);
            vis[u] = true;

            while (!q.empty()) {

                int node = q.front();
                q.pop();

                if (node == v)
                    return false;

                for (auto neigh : adj[node]) {
                    if (!vis[neigh]) {
                        vis[neigh] = true;
                        q.push(neigh);
                    }
                }
            }
        }
        return true;
    }
};
