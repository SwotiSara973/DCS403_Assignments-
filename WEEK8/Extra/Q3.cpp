// This program checks if a binary tree satisfies BST property.

#include <iostream>
#include <limits.h>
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

bool isBSTUtil(Node* root, int minValue, int maxValue) {
    if (!root)
        return true;

    if (root->data < minValue || root->data > maxValue)
        return false;

    return isBSTUtil(root->left, minValue, root->data - 1) &&
           isBSTUtil(root->right, root->data + 1, maxValue);
}

bool isBST(Node* root) {
    return isBSTUtil(root, INT_MIN, INT_MAX);
}

int main() {
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);

    if (isBST(root))
        cout << "Tree is a valid BST";
    else
        cout << "Tree is not a valid BST";
}