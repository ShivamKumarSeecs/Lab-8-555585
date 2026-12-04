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
    if (value < root->data) root->left = insertRecursive(root->left, value);
    else if (value > root->data) root->right = insertRecursive(root->right, value);
    return root;
}

Node* insertIterative(Node* root, int value) {
    if (root == nullptr) return createNode(value);

    Node* curr = root;
    Node* parent = nullptr;

    while (curr != nullptr) {
        parent = curr;
        if (value < curr->data) curr = curr->left;
        else if (value > curr->data) curr = curr->right;
        else return root;
    }

    if (value < parent->data) parent->left = createNode(value);
    else parent->right = createNode(value);

    return root;
}

int searchCount(Node* root, int key, int& steps) {
    Node* curr = root;
    steps = 0;
    while (curr != nullptr) {
        steps++;
        if (curr->data == key) return 1;
        if (key < curr->data) curr = curr->left;
        else curr = curr->right;
    }
    return 0;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* recRoot = nullptr;
    Node* iterRoot = nullptr;
    int vals[7] = {40, 20, 60, 10, 30, 50, 70};

    for (int i = 0; i < 7; i++) {
        recRoot = insertRecursive(recRoot, vals[i]);
        iterRoot = insertIterative(iterRoot, vals[i]);
    }

    cout << "Recursive inorder: ";
    inorder(recRoot);
    cout << "\n";
    cout << "Iterative inorder: ";
    inorder(iterRoot);
    cout << "\n";

    cout << "Recursive preorder: ";
    preorder(recRoot);
    cout << "\n";
    cout << "Iterative preorder: ";
    preorder(iterRoot);
    cout << "\n";

    Node* skewed = nullptr;
    int seq[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        skewed = insertIterative(skewed, seq[i]);
    }

    int steps = 0;
    searchCount(skewed, 50, steps);
    cout << "Nodes compared searching 50: " << steps << "\n";
    cout << "Skewed tree acts like a linked list so search takes O(n) instead of O(log n)\n";

    return 0;
}
