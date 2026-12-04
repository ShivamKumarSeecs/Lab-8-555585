// Shivam Kumar | 555585 | BSCS-15-D
#include <iostream>
#include <stack>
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

void preorderIterative(Node* root) {
    if (root == nullptr) return;
    stack<Node*> s;
    s.push(root);

    while (!s.empty()) {
        Node* curr = s.top();
        s.pop();
        cout << curr->data << " ";
        // push right first so left comes out on top
        if (curr->right != nullptr) s.push(curr->right);
        if (curr->left != nullptr) s.push(curr->left);
    }
}

void inorderIterative(Node* root) {
    stack<Node*> s;
    Node* curr = root;

    while (curr != nullptr || !s.empty()) {
        while (curr != nullptr) {
            s.push(curr);
            curr = curr->left;
        }
        curr = s.top();
        s.pop();
        cout << curr->data << " ";
        curr = curr->right;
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

    cout << "Iterative preorder: ";
    preorderIterative(root);
    cout << "\n";

    cout << "Iterative inorder: ";
    inorderIterative(root);
    cout << "\n";

    cout << "Nullptr preorder: ";
    preorderIterative(nullptr);
    cout << "\n";

    cout << "Nullptr inorder: ";
    inorderIterative(nullptr);
    cout << "\n";

    return 0;
}
