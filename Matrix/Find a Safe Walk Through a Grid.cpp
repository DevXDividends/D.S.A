// TC:O(ROWS x COLS) SC:O(ROWS x COLS)
class Solution {
public:
    bool traverse(int row, int col, vector<vector<int>>& grid,
                  vector<vector<int>>& bestHealth, int health, int& rows,
                  int& cols) {

        if (row < 0 || col < 0 || row >= rows || col >= cols)
            return false;

        health -= grid[row][col];

        if (health <= 0)
            return false;
        if (health <= bestHealth[row][col])
            return false;

        bestHealth[row][col] = health;

        if (row == rows - 1 && col == cols - 1)
            return true;

        bool found =
            traverse(row - 1, col, grid, bestHealth, health, rows, cols) ||
            traverse(row, col + 1, grid, bestHealth, health, rows, cols) ||
            traverse(row + 1, col, grid, bestHealth, health, rows, cols) ||
            traverse(row, col - 1, grid, bestHealth, health, rows, cols);

        return found;
    }
    bool findSafeWalk(vector<vector<int>>& grid, int health) {

        ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);

        int rows = grid.size();
        int cols = grid[0].size();

        vector<vector<int>> bestHealth(rows, vector<int>(cols, 0));
        return traverse(0, 0, grid, bestHealth, health, rows, cols);
    }
};
