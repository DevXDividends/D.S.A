// TC:O((V + E)Log V) SC:O(V + E)
class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges,
                          vector<double>& succProb, int start, int end) {
        
        
        vector<vector<pair<int, double>>> adj(n);
        vector<double> prob(n, -1);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            double wt = succProb[i];
            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        priority_queue<pair<double, int>> q;
        q.push({1.0, start});
        prob[start] = 1.0;

        while (!q.empty()) {
            double wt = q.top().first;
            int node = q.top().second;
            q.pop();

            if (node == end)
                return wt;

            if (wt < prob[node])
                continue;

            for (auto neigh : adj[node]) {
                if (prob[neigh.first] < wt * neigh.second) {
                    int neighNode = neigh.first;
                    double dist = neigh.second;
                    prob[neigh.first] = wt * dist;
                    q.push({wt * dist, neighNode});
                }
            }
        }
        return 0;
    }
};
