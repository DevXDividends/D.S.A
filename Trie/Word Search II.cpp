// brute force

class Solution {
public:
    void find(int row, int col, vector<vector<char>>& board, string word,
              int ind, vector<string>& ans, int& rows, int& cols,
              unordered_set<string>& foundwords) {

        if (row < 0 || col < 0 || row >= rows || col >= cols ||
            board[row][col] == '*' || board[row][col] != word[ind])
            return;
            
        if (foundwords.find(word) != foundwords.end())
            return;
        if (ind == word.size() - 1) {
            ans.emplace_back(word);
            foundwords.insert(word);
            return;
        }

        char temp = board[row][col];
        board[row][col] = '*';

        find(row + 1, col, board, word, ind + 1, ans, rows, cols, foundwords);
        find(row - 1, col, board, word, ind + 1, ans, rows, cols, foundwords);
        find(row, col + 1, board, word, ind + 1, ans, rows, cols, foundwords);
        find(row, col - 1, board, word, ind + 1, ans, rows, cols, foundwords);

        board[row][col] = temp;
    }
    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {
        int rows = board.size();
        int cols = board[0].size();

        vector<string> ans;
        unordered_set<string> foundwords;

        for (int i = 0; i < words.size(); i++) {
            for (int j = 0; j < rows; j++) {
                for (int k = 0; k < cols; k++) {
                    if (board[j][k] == words[i][0] &&
                        foundwords.find(words[i]) == foundwords.end())
                        find(j, k, board, words[i], 0, ans, rows, cols,
                             foundwords);
                }
            }
        }
        return ans;
    }
};

// optimal

class Node {
public:
    Node* links[26] = {nullptr};
    string word = "";

    bool containsKey(char ch) { return links[ch - 'a'] != nullptr; }

    void put(char ch, Node* node) { links[ch - 'a'] = node; }

    Node* get(char ch) { return links[ch - 'a']; }
};

class Solution {
    Node* root = new Node();

    void insert(string word) {
        Node* node = root;

        for (char ch : word) {
            if (!node->containsKey(ch)) {
                node->put(ch, new Node());
            }

            node = node->get(ch);
        }

        node->word = word;
    }

    void dfs(int row, int col, vector<vector<char>>& board, Node* node,
             vector<string>& ans) {

        int rows = board.size();
        int cols = board[0].size();

        if (row < 0 || col < 0 || row >= rows || col >= cols || board[row][col] == '*')
            return;

        char ch = board[row][col];

        if (!node->containsKey(ch))
            return;

        node = node->get(ch);

        // Complete word found
        if (node->word != "") {
            ans.push_back(node->word);
            node->word = "";
        }

        // Mark visited
        board[row][col] = '*';

        // Explore four directions
        dfs(row + 1, col, board, node, ans);
        dfs(row - 1, col, board, node, ans);
        dfs(row, col + 1, board, node, ans);
        dfs(row, col - 1, board, node, ans);

        // Backtrack
        board[row][col] = ch;
    }

public:
    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {

        // Step 1: Build Trie
        for (string word : words) {
            insert(word);
        }

        vector<string> ans;

        // Step 2: Start DFS from every cell
        int rows = board.size();
        int cols = board[0].size();

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                dfs(i, j, board, root, ans);
            }
        }

        return ans;
    }
};

