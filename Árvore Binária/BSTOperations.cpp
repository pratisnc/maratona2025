#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Node {
    string val;
    Node* left;
    Node* right;
    Node(string v) : val(v), left(nullptr), right(nullptr) {}
};

Node* insert(Node* node, const string& val) {
    if (!node) return new Node(val);
    if (val < node->val) {
        node->left = insert(node->left, val);
    } else if (val > node->val) {
        node->right = insert(node->right, val);
    }
    return node;
}

bool search(Node* node, const string& val) {
    if (!node) return false;
    if (node->val == val) return true;
    if (val < node->val) return search(node->left, val);
    return search(node->right, val);
}

void preOrder(Node* node, vector<string>& res) {
    if (!node) return;
    res.push_back(node->val);
    preOrder(node->left, res);
    preOrder(node->right, res);
}

void inOrder(Node* node, vector<string>& res) {
    if (!node) return;
    inOrder(node->left, res);
    res.push_back(node->val);
    inOrder(node->right, res);
}

void postOrder(Node* node, vector<string>& res) {
    if (!node) return;
    postOrder(node->left, res);
    postOrder(node->right, res);
    res.push_back(node->val);
}

void printVector(const vector<string>& res) {
    for (size_t i = 0; i < res.size(); ++i) {
        cout << res[i] << (i + 1 == res.size() ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string cmd, val;
    Node* root = nullptr;

    while (cin >> cmd) {
        if (cmd == "I") {
            cin >> val;
            root = insert(root, val);
        } else if (cmd == "P") {
            cin >> val;
            if (search(root, val)) {
                cout << val << " existe\n";
            } else {
                cout << val << " nao existe\n";
            }
        } else if (cmd == "PREFIXA") {
            vector<string> res;
            preOrder(root, res);
            printVector(res);
        } else if (cmd == "INFIXA") {
            vector<string> res;
            inOrder(root, res);
            printVector(res);
        } else if (cmd == "POSFIXA") {
            vector<string> res;
            postOrder(root, res);
            printVector(res);
        }
    }

    return 0;
}