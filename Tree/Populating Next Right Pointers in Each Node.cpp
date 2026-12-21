// TC:O(2N) SC:O(N)
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if (!root)
            return nullptr;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            vector<Node*> nodes;

            for (int i = 0; i < size; i++) {
                Node* node = q.front();
                q.pop();

                nodes.emplace_back(node);

                if (node->left)
                    q.push(node->left);
                    
                if (node->right)
                    q.push(node->right);
            }
            if (nodes.size() > 1)
                for (int i = 1; i < nodes.size(); i++)
                    nodes[i - 1]->next = nodes[i];
        }
        return root;
    }
};
