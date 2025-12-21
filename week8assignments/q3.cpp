#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insertRecursive(Node* root, int key) {
    if (root == nullptr)
        return new Node{key, nullptr, nullptr};

    if (key < root->data)
        root->left = insertRecursive(root->left, key);
    else if (key > root->data)
        root->right = insertRecursive(root->right, key);

    return root;
}

void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main() {
    Node* root = nullptr;
    int arr[] = {10, 5, 20, 3, 7};

    for (int x : arr)
        root = insertRecursive(root, x);

    inorder(root);
    return 0;
}
