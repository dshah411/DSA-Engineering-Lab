#include <cassert>
#include <iostream>

struct Node {
    int data;
    Node* next;
};

int main() {
    // Pointer: modify the original variable through an address.
    int x = 50;
    int* p = &x;
    *p = 80;
    assert(x == 80);

    // Dynamic memory: allocate, use, and release.
    int* value = new int{50};
    assert(*value == 50);
    delete value;
    value = nullptr;

    // Create a list: 10 -> 20 -> 30.
    Node* head = new Node{10, nullptr};
    Node* second = new Node{20, nullptr};
    Node* third = new Node{30, nullptr};
    head->next = second;
    second->next = third;

    // Insert 5 at the beginning.
    Node* newNode = new Node{5, head};
    head = newNode;
    assert(head->data == 5 && head->next->data == 10);

    // Traverse before deletion, checking every value.
    int expected[] = {5, 10, 20, 30};
    int i = 0;
    Node* current = head;
    while (current != nullptr) {
        assert(i < 4 && current->data == expected[i]);
        ++i;
        std::cout << current->data << " ";
        current = current->next;
    }
    assert(i == 4);
    std::cout << '\n';

    // Delete the head safely.
    if (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    assert(head != nullptr && head->data == 10);

    // Free all remaining nodes. This also works for an empty list.
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    assert(head == nullptr);
    std::cout << "Pointer and linked list checks passed\n";
    return 0;
}
