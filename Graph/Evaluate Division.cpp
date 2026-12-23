// TC:O(E + Q(V + E)) SC:O(V + E + Q)
class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations,
                                vector<double>& values,
                                vector<vector<string>>& queries) {
        // STEP 1 : count the no of variables in I/P
        unordered_set<string> stt;
        for (auto it : equations) {
            stt.insert(it[0]);
            stt.insert(it[1]);
        }
        int n = stt.size();

        // STEP 2 : build the adj list  a:a(1.0),b(2.0)
        unordered_map<string, vector<pair<string, double>>> adj;

        for (int i = 0; i < equations.size(); i++) {
            string var1 = equations[i][0];
            string var2 = equations[i][1];
            double value = values[i];
            adj[var1].push_back({var2, value});
            adj[var2].push_back({var1, 1.0 / value});
        }

        // traverse using bfs
        int q_size = queries.size();
        vector<double> ans(q_size, -1);

        for (int i = 0; i < q_size; i++) {
            if (adj.find(queries[i][0]) == adj.end() ||
                adj.find(queries[i][1]) == adj.end()) {
                continue;
            }
            unordered_set<string> vis;
            queue<pair<string, double>> q;
            q.push({queries[i][0], 1.0});
            vis.insert(queries[i][0]);
            while (!q.empty()) {

                string node = q.front().first;
                double dist = q.front().second;
                q.pop();

                if (node == queries[i][1]) {
                    ans[i] = dist;
                    break;
                }

              

                for (auto neigh : adj[node]) {
                    if (vis.find(neigh.first) == vis.end()) {
                        vis.insert(neigh.first);

                        q.push({neigh.first, dist * neigh.second});
                    }
                }
            }
        }
        return ans;
    }
};
