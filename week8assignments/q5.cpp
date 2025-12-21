#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* findMinRecursive(Node* root) {
    if (root == nullptr || root->left == nullptr)
        return root;
    return findMinRecursive(root->left);
}

Node* findMaxIterative(Node* root) {
    while (root->right != nullptr)
        root = root->right;
    return root;
}

int main() {
    Node* root = new Node{10, nullptr, nullptr};
    root->left = new Node{5, nullptr, nullptr};
    root->right = new Node{20, nullptr, nullptr};

    cout << "Min: " << findMinRecursive(root)->data << endl;
    cout << "Max: " << findMaxIterative(root)->data << endl;

    return 0;
}
