// TC:O(1) SC:O(1)

class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int cnt = 0;
        int rRow = 0;
        int rCol = 0;

        bool flag = false;
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                if (board[i][j] == 'R') {
                    flag = true;
                    rRow = i;
                    rCol = j;
                    break;
                }
            }
            if (flag)
                break;
        }
        // UP
        for (int i = rRow; i >= 0; i--) {
            if (board[i][rCol] == 'p') {
                cnt++;
                break;
            } else if (board[i][rCol] == 'B')
                break;
        }
        // DOWN
        for (int i = rRow; i < 8; i++) {
            if (board[i][rCol] == 'p') {
                cnt++;
                break;
            } else if (board[i][rCol] == 'B')
                break;
        }
        // LEFT 
        for (int i = rCol; i >= 0; i--) {
            if (board[rRow][i] == 'p') {
                cnt++;
                break;
            } else if (board[rRow][i] == 'B')
                break;
        }

        // RIGHT
        for (int i = rCol; i < 8; i++) {
            if (board[rRow][i] == 'p') {
                cnt++;
                break;
            } else if (board[rRow][i] == 'B')
                break;
        }
        return cnt;
    }
};
