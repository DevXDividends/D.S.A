// TC:O(V + E) SC:O(V + E)
class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges,
                                         vector<vector<int>>& blueEdges) {

        vector<vector<pair<int, int>>> adj(n);

        for (auto it : redEdges)
            adj[it[0]].push_back({it[1], 0});

        for (auto it : blueEdges)
            adj[it[0]].push_back({it[1], 1});

        vector<vector<bool>> vis(n, vector<bool>(2, false));

        queue<pair<int, pair<int, int>>>
            q; // Node + distance + color (0 = red , 1 = blue)

        vector<int> ans(n, INT_MAX);

        q.push({0, {0, 0}});
        q.push({0, {0, 1}});
        vis[0][0] = true;
        vis[0][1] = true;

        while (!q.empty()) {
            auto [node, data] = q.front();
            auto [distance, color] = data;
            q.pop();

            if (distance < ans[node])
                ans[node] = distance;

            for (auto neigh : adj[node]) {
                int nextNode = neigh.first;
                int edgeColor = neigh.second;

                if (color != edgeColor && !vis[nextNode][edgeColor]) {
                    q.push({nextNode, {distance + 1, edgeColor}});
                    vis[nextNode][edgeColor] = true;
                }
            }
        }
        for (auto& n : ans)
            if (n == INT_MAX)
                n = -1;
         return ans;
    }
};
