#include <cassert>
#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>

struct Node {
    char data;
    Node* left;
    Node* right;
};

void preorder(const Node* root, std::vector<char>& result) {
    if (root == nullptr) return;
    result.push_back(root->data);
    preorder(root->left, result);
    preorder(root->right, result);
}

void inorder(const Node* root, std::vector<char>& result) {
    if (root == nullptr) return;
    inorder(root->left, result);
    result.push_back(root->data);
    inorder(root->right, result);
}

void postorder(const Node* root, std::vector<char>& result) {
    if (root == nullptr) return;
    postorder(root->left, result);
    postorder(root->right, result);
    result.push_back(root->data);
}

std::vector<char> levelOrder(const Node* root) {
    std::vector<char> result;
    if (root == nullptr) return result;

    std::queue<const Node*> waiting;
    waiting.push(root);
    while (!waiting.empty()) {
        const Node* current = waiting.front();
        waiting.pop();
        result.push_back(current->data);
        if (current->left != nullptr) waiting.push(current->left);
        if (current->right != nullptr) waiting.push(current->right);
    }
    return result;
}

int height(const Node* root) {
    if (root == nullptr) return -1;
    return 1 + std::max(height(root->left), height(root->right));
}

void print(const char* label, const std::vector<char>& order) {
    std::cout << label << ": ";
    for (char value : order) std::cout << value << ' ';
    std::cout << '\n';
}

int main() {
    // Local nodes are connected with pointers; no manual allocation needed.
    Node d{'D', nullptr, nullptr};
    Node e{'E', nullptr, nullptr};
    Node b{'B', &d, &e};
    Node c{'C', nullptr, nullptr};
    Node a{'A', &b, &c};

    std::vector<char> pre, in, post;
    preorder(&a, pre);
    inorder(&a, in);
    postorder(&a, post);
    auto level = levelOrder(&a);

    assert((pre == std::vector<char>{'A', 'B', 'D', 'E', 'C'}));
    assert((in == std::vector<char>{'D', 'B', 'E', 'A', 'C'}));
    assert((post == std::vector<char>{'D', 'E', 'B', 'C', 'A'}));
    assert((level == std::vector<char>{'A', 'B', 'C', 'D', 'E'}));
    assert(height(&a) == 2 && height(nullptr) == -1);
    assert(levelOrder(nullptr).empty());

    print("Preorder", pre);
    print("Inorder", in);
    print("Postorder", post);
    print("Level order", level);
    std::cout << "Tree traversal checks passed\n";
}
