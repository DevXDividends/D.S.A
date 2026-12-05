// TC:O(Q) SC:O(1)
class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens,
                                            vector<int>& king) {
        int n = queens.size();
        int dr[] = {-1, 1, 0, 0, -1, -1, 1, 1};
        int dc[] = {0, 0, 1, -1, 1, -1, 1, -1};

        vector<vector<int>> ans;
        bool isQueen[8][8] = {};
        for (auto& q : queens)
            isQueen[q[0]][q[1]] = true;

        int kRow = king[0];
        int kCol = king[1];

        for (int i = 0; i < 8; i++) {
            int newr = kRow + dr[i];
            int newc = kCol + dc[i];

            if (newr < 0 || newc < 0 || newr >= 8 || newc >= 8)
                continue;

            while (newr >= 0 && newc >= 0 && newr < 8 && newc < 8) {
                if (isQueen[newr][newc]) {
                    ans.push_back({newr, newc});
                    break;
                }
                newc+=dc[i];
                newr+=dr[i];
            }
        }
        return ans;
    }
};
