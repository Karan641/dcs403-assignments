#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int search(Node* head, int x) {
    int position = 1;
    while (head != nullptr) {
        if (head->data == x)
            return position;
        head = head->next;
        position++;
    }
    return -1;
}

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};

    int x = 20;
    int result = search(head, x);

    if (result != -1)
        cout << "Element found at position " << result;
    else
        cout << "Element not found";

    return 0;
}
