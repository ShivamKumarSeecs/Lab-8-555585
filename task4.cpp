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

Node* searchRecursive(Node* root, int key) {
    if (root == nullptr || root->data == key) return root;
    if (key < root->data) return searchRecursive(root->left, key);
    return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key) {
    Node* curr = root;
    while (curr != nullptr) {
        if (curr->data == key) return curr;
        if (key < curr->data) curr = curr->left;
        else curr = curr->right;
    }
    return nullptr;
}

void printResult(const char* label, Node* res) {
    cout << label << ": " << (res != nullptr ? "Found" : "Not found") << "\n";
}

int main() {
    Node* root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(60);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->left = createNode(50);
    root->right->right = createNode(70);

    int keys[4] = {40, 10, 70, 25};
    for (int i = 0; i < 4; i++) {
        cout << "Key " << keys[i] << "\n";
        printResult("Recursive", searchRecursive(root, keys[i]));
        printResult("Iterative", searchIterative(root, keys[i]));
    }

    cout << "Empty tree search for 40\n";
    printResult("Recursive", searchRecursive(nullptr, 40));
    printResult("Iterative", searchIterative(nullptr, 40));

    // searching 25 checks 40 then 20 then 30 then hits null
    cout << "Nodes compared for 25: 40, 20, 30\n";

    return 0;
}
