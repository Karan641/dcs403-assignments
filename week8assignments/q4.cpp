#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insertIterative(Node* root, int key) {
    Node* newNode = new Node{key, nullptr, nullptr};

    if (root == nullptr)
        return newNode;

    Node* current = root;
    Node* parent = nullptr;

    while (current != nullptr) {
        parent = current;
        if (key < current->data)
            current = current->left;
        else if (key > current->data)
            current = current->right;
        else
            return root;
    }

    if (key < parent->data)
        parent->left = newNode;
    else
        parent->right = newNode;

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
    int arr[] = {10, 5, 15, 2};

    for (int x : arr)
        root = insertIterative(root, x);

    inorder(root);
    return 0;
}
