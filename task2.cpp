// Shivam Kumar | 555585 | BSCS-15-D
#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* n = new Node;
    n->data = value;
    n->left = nullptr;
    n->right = nullptr;
    return n;
}

void levelOrder(Node* root) {
    if (root == nullptr) return;
    // queue keeps nodes in level order left to right
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";
        if (curr->left != nullptr) q.push(curr->left);
        if (curr->right != nullptr) q.push(curr->right);
    }
}

int main() {
    Node* root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(60);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Level order: ";
    levelOrder(root);
    cout << "\n";

    cout << "Empty tree: ";
    levelOrder(nullptr);
    cout << "\n";

    Node* single = createNode(15);
    cout << "Single node: ";
    levelOrder(single);
    cout << "\n";

    return 0;
}
