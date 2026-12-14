// Brute force TC:O(M x N (M + N)) SC:O(1)
class Solution {
public:
    bool canCommunicate(int row, int col, vector<vector<int>>& grid, int& rows,
                        int& cols) {
        // right
        for (int i = col + 1; i < cols; i++)
            if (grid[row][i] == 1)
                return true;

        // left
        for (int i = col - 1; i >= 0; i--)
            if (grid[row][i] == 1)
                return true;

        // up
        for (int i = row - 1; i >= 0; i--)
            if (grid[i][col] == 1)
                return true;

        // down
        for (int i = row + 1; i < rows; i++)
            if (grid[i][col] == 1)
                return true;

        return false;
    }
    int countServers(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int cnt = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] != 1)
                    continue;
                if (canCommunicate(i, j, grid, rows, cols))
                    cnt++;
            }
        }
        return cnt;
    }
};

// optimal TC:O(M x N) SC:O(M + N)
class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<int> rowCount(rows, 0);
        vector<int> colCount(cols, 0);
        int cnt = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j]) {
                    rowCount[i]++;
                    colCount[j]++;
                }
            }
        }

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] != 1)
                    continue;
                if (rowCount[i] > 1 || colCount[j] > 1)
                    cnt++;
            }
        }
        return cnt;
    }
};
