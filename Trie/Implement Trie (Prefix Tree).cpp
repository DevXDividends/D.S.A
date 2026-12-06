/*
Insert: (O(L))
Search: (O(L))
StartsWith: (O(L))
Space: (O(26N) = O(N)), where N is the number of Trie nodes.
*/

struct Node {
    Node* links[26] = {nullptr};
    bool isEnd = false;

    bool containsKey(char ch) { // returns if  a key is present or not
        return links[ch - 'a'] != nullptr;
    }
    void put(char ch, Node* node) { links[ch - 'a'] = node; }
    Node* get(char ch) { return links[ch - 'a']; }
};

class Trie {
    Node* root;

public:
    Trie() { root = new Node(); }

    void insert(string word) {
        Node* node = root;
        for (char ch : word) {
            if (!node->containsKey(ch)) {
                node->put(ch, new Node());
            }
            node = node->get(ch);
        }
        node->isEnd = true;
    }

    bool search(string word) {

        Node* node = root;
        for (char ch : word) {
            if (!node->containsKey(ch))
                return false;
            node = node->get(ch);
        }
        return node->isEnd;
    }

    bool startsWith(string prefix) {
        Node* node = root;
        for (char ch : prefix) {
            if (!node->containsKey(ch))
                return false;
            node = node->get(ch);
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
