// TC:O(N^2) SC:O(1)
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        ios_base::sync_with_stdio(0) ,cin.tie(0), cout.tie(0);
        
        for (int i = 0; i < 9; i++) {

            vector<bool> colNums(10, false);
            vector<bool> rowNums(10, false);

            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int num = board[i][j] - '0';
                    if (rowNums[num])
                        return false;
                    rowNums[num] = true;
                }
                if (board[j][i] != '.') {
                    int num = board[j][i] - '0';
                    if (colNums[num])
                        return false;
                    colNums[num] = true;
                }
            }
        }

        for (int i = 0; i < 9; i += 3) {
            for (int j = 0; j < 9; j += 3) {

                vector<bool> matNums(10, false);
                for (int row = i; row < i + 3; row++) {
                    for (int col = j; col < j + 3; col++) {
                        if (board[row][col] == '.')
                            continue;
                        int num = board[row][col] - '0';
                        if (matNums[num])
                            return false;

                        matNums[num] = true;
                    }
                }
            }
        }
        return true;
    }
};
