// TC:O(M x N) SC:O(M x N)
class Solution {
public:
    void dfs(int row, int col, vector<vector<char>>& board,
             vector<vector<bool>>& vis, bool dir) { 
        if (dir) {
            for (int i = col; i < board[0].size(); i++) {
                if (board[row][i] != 'X')
                    break;
                vis[row][i] = true;
            }

        } else {
            for (int i = row; i < board.size(); i++) {

                if (board[i][col] != 'X')
                    break;
                vis[i][col] = true;
            }
        }
    }
    int countBattleships(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        vector<vector<bool>> vis(rows, vector<bool>(cols, false));
        int cnt = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (board[i][j] == 'X' && !vis[i][j]) {
                    cnt++;
                    if (j < cols - 1 && board[i][j + 1] == 'X')
                        dfs(i, j, board, vis, true);
                    else if (i < rows - 1 && board[i + 1][j] == 'X')
                        dfs(i, j, board, vis, false);
                }
            }
        }
        return cnt;
    }
};

// optimal TC:O(M x N) SC:O(1)
class Solution {
public:
    int countBattleships(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();

        int cnt = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {

                if (board[i][j] == 'X') {
                    if (i > 0 && board[i - 1][j] == 'X')
                        continue;

                    if (j > 0 && board[i][j - 1] == 'X')
                        continue;

                    cnt++;
                }
            }
        }

        return cnt;
    }
};
