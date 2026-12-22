#include <cassert>
#include <iostream>
#include <vector>

struct Node {
    int data;
    Node* left;
    Node* right;
};

// Return the root after insertion. Duplicate values are ignored.
Node* insert(Node* root, int value) {
    if (root == nullptr) return new Node{value, nullptr, nullptr};
    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;
}

bool search(const Node* root, int target) {
    while (root != nullptr) {
        if (root->data == target) return true;
        if (target < root->data) root = root->left;
        else root = root->right;
    }
    return false;
}

void inorder(const Node* root, std::vector<int>& result) {
    if (root == nullptr) return;
    inorder(root->left, result);
    result.push_back(root->data);
    inorder(root->right, result);
}

// Postorder cleanup: free children before their parent.
void destroy(Node* root) {
    if (root == nullptr) return;
    destroy(root->left);
    destroy(root->right);
    delete root;
}

int main() {
    Node* root = nullptr;
    assert(!search(root, 50));
    for (int value : {50, 30, 70, 20, 40, 60, 80, 65, 65}) {
        root = insert(root, value);
    }
    assert(search(root, 60));
    assert(search(root, 65));
    assert(!search(root, 99));

    std::vector<int> sorted;
    inorder(root, sorted);
    assert((sorted == std::vector<int>{20, 30, 40, 50, 60, 65, 70, 80}));
    std::cout << "BST inorder: ";
    for (int value : sorted) std::cout << value << ' ';
    std::cout << '\n';

    destroy(root);
    root = nullptr;
    assert(!search(root, 50));
    std::cout << "BST checks passed\n";
}
