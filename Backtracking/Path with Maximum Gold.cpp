// TC:O(N x 4^N) SC:O(N)

class Solution {
public:
    int traverse(int row, int col, int currGold, vector<vector<int>>& grid,
                 int& rows, int& cols) {

        if (row < 0 || col < 0 || row >= rows || col >= cols ||
            grid[row][col] == 0)
            return currGold;

        int temp = grid[row][col];
        currGold += temp;
        grid[row][col] = 0;

        int left = traverse(row, col - 1, currGold, grid, rows, cols);
        int up = traverse(row - 1, col, currGold, grid, rows, cols);
        int right = traverse(row, col + 1, currGold, grid, rows, cols);
        int down = traverse(row + 1, col, currGold, grid, rows, cols);

        grid[row][col] = temp;

        return max({left, up, right, down});
    }

    int getMaximumGold(vector<vector<int>>& grid) {
        ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

        int rows = grid.size();
        int cols = grid[0].size();

        int maxGold = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] != 0) {
                    maxGold = max(maxGold, traverse(i, j, 0, grid, rows, cols));
                }
            }
        }

        return maxGold;
    }
};
