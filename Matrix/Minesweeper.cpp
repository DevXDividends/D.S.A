// TC:O(M x N) SC:O(M x N)
class Solution {
public:
    void dfs(int row, int col, vector<vector<char>>& board, int& rows,
             int& cols) {
        if (board[row][col] == 'B' || board[row][col] == 'M')
            return;

        int cntMines = 0;
        int dr[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dc[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        for (int i = 0; i < 8; i++) {
            int newr = row + dr[i];
            int newc = col + dc[i];
            if (newr < 0 || newc < 0 || newr >= rows || newc >= cols)
                continue;
            if (board[newr][newc] == 'M')
                cntMines++;
        }
        if (cntMines != 0) {
            board[row][col] = cntMines + '0';
            return;
        }
        board[row][col] = 'B';
        for (int i = 0; i < 8; i++) {
            int newr = row + dr[i];
            int newc = col + dc[i];
            if (newr < 0 || newc < 0 || newr >= rows || newc >= cols)
                continue;
            dfs(newr, newc, board, rows, cols);
        }
    }
    vector<vector<char>> updateBoard(vector<vector<char>>& board,
                                     vector<int>& click) {
        ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
        int rows = board.size();
        int cols = board[0].size();

        int cRow = click[0];
        int cCol = click[1];

        if (board[cRow][cCol] == 'M') {
            board[cRow][cCol] = 'X';
            return board;
        }
        // check all 8 neighbours
        int cntMines = 0;
        int dr[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dc[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        for (int i = 0; i < 8; i++) {
            int newr = cRow + dr[i];
            int newc = cCol + dc[i];
            if (newr < 0 || newc < 0 || newr >= rows || newc >= cols)
                continue;
            if (board[newr][newc] == 'M')
                cntMines++;
        }
        if (cntMines != 0) {
            board[cRow][cCol] = cntMines + '0';
            return board;
        }
        board[cRow][cCol] = 'B';
        for (int i = 0; i < 8; i++) {
            int newr = cRow + dr[i];
            int newc = cCol + dc[i];
            if (newr < 0 || newc < 0 || newr >= rows || newc >= cols)
                continue;
            dfs(newr, newc, board, rows, cols);
        }
        return board;
    }
};
