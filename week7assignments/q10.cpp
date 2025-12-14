#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void printReverse(Node* head) {
    if (head == nullptr)
        return;

    printReverse(head->next);
    cout << head->data << " ";
}

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};

    cout << "Reverse Order: ";
    printReverse(head);

    return 0;
}
