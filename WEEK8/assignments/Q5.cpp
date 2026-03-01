// Question 5:
// (a) Write recursive functions to find minimum and maximum in BST.
// (b) Write iterative functions to find minimum and maximum in BST.

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

Node* insert(Node* root, int key) {
    if (!root) return new Node(key);

    if (key < root->data)
        root->left = insert(root->left, key);
    else if (key > root->data)
        root->right = insert(root->right, key);

    return root;
}

// Recursive Minimum
Node* findMinRecursive(Node* root) {
    if (root == nullptr || root->left == nullptr)
        return root;
    return findMinRecursive(root->left);
}

// Recursive Maximum
Node* findMaxRecursive(Node* root) {
    if (root == nullptr || root->right == nullptr)
        return root;
    return findMaxRecursive(root->right);
}

// Iterative Minimum
Node* findMinIterative(Node* root) {
    while (root && root->left != nullptr)
        root = root->left;
    return root;
}

// Iterative Maximum
Node* findMaxIterative(Node* root) {
    while (root && root->right != nullptr)
        root = root->right;
    return root;
}

int main() {
    Node* root = nullptr;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 80);

    cout << "Minimum (Recursive): " << findMinRecursive(root)->data << endl;
    cout << "Maximum (Recursive): " << findMaxRecursive(root)->data << endl;

    cout << "Minimum (Iterative): " << findMinIterative(root)->data << endl;
    cout << "Maximum (Iterative): " << findMaxIterative(root)->data << endl;
}