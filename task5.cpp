// Shivam Kumar | 555585 | BSCS-15-D
#include <iostream>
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

Node* insertRecursive(Node* root, int value) {
    if (root == nullptr) return createNode(value);
    if (value < root->data) {
        root->left = insertRecursive(root->left, value);
    } else if (value > root->data) {
        root->right = insertRecursive(root->right, value);
    }
    return root;
}

Node* searchRecursive(Node* root, int key) {
    if (root == nullptr || root->data == key) return root;
    if (key < root->data) return searchRecursive(root->left, key);
    return searchRecursive(root->right, key);
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int vals[7] = {40, 20, 60, 10, 30, 50, 70};
    for (int i = 0; i < 7; i++) {
        root = insertRecursive(root, vals[i]);
    }

    root = insertRecursive(root, 25);
    cout << "After inserting 25: ";
    inorder(root);
    cout << "\n";

    // duplicate 20 stays ignored so tree does not change
    root = insertRecursive(root, 20);
    cout << "After inserting 20 again: ";
    inorder(root);
    cout << "\n";

    Node* found = searchRecursive(root, 25);
    cout << "Search 25: " << (found != nullptr ? "Found" : "Not found") << "\n";

    return 0;
}
