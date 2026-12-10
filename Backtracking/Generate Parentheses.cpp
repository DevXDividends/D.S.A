
class Solution {
public:
    void solve(vector<string>& ans, string curr, int open, int close, int n) {
        
        // Base case: generated a valid combination
        if (curr.size() == 2 * n) {
            ans.push_back(curr);
            return;
        }

        // Add opening bracket if available
        if (open < n) {
            solve(ans, curr + '(', open + 1, close, n);
        }

        // Add closing bracket only if it won't make sequence invalid
        if (close < open) {
            solve(ans, curr + ')', open, close + 1, n);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        solve(ans, "", 0, 0, n);
        return ans;
    }
};
