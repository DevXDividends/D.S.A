// TC:O(N^2) SC:O(1)
class Solution {
public:
    int projectionArea(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int totalArea = 0;

        for (int i = 0; i < rows; i++) {
            int maxi = INT_MIN;
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] > 0)
                    totalArea++;
                maxi = max(maxi, grid[j][i]);
            }
            totalArea += *max_element(grid[i].begin(), grid[i].end()) + maxi;
        }

        return totalArea;
    }
};
