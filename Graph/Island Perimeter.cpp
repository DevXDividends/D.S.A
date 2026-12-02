// TC:O(V + E) SC:O(V)
class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        vector<vector<bool>> vis(rows, vector<bool>(cols, false));
        queue<pair<int, int>> q;

        bool flag = false;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1) {
                    flag = true;
                    q.push({i, j});
                    vis[i][j] = true;
                    break;
                }
            }
            if (flag)
                break;
        }

        int cntNeigh = 0;
        int cntNodes = 0;
        int dr[] = {0, 1, 0, -1};
        int dc[] = {-1, 0, 1, 0};

        while (!q.empty()) {
            auto [row, col] = q.front();
            q.pop();
            cntNodes++;

            for (int i = 0; i < 4; i++) {
                int newr = row + dr[i];
                int newc = col + dc[i];

                if (newr < 0 || newc < 0 || newr >= rows || newc >= cols ||
                    grid[newr][newc] == 0)
                    continue;

                cntNeigh++;
                if (!vis[newr][newc]) {
                    vis[newr][newc] = true;
                    q.push({newr, newc});
                }
            }
        }
        return cntNodes * 4 - cntNeigh;
    }
};
