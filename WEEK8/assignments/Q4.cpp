// Question 4: Non-Recursive Insertion in BST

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

Node* insertIterative(Node* root, int key) {
    Node* newNode = new Node(key);

    if (!root)
        return newNode;

    Node* parent = nullptr;
    Node* current = root;

    while (current) {
        parent = current;

        if (key < current->data)
            current = current->left;
        else if (key > current->data)
            current = current->right;
        else
            return root; // duplicate
    }

    if (key < parent->data)
        parent->left = newNode;
    else
        parent->right = newNode;

    return root;
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    root = insertIterative(root, 50);
    insertIterative(root, 30);
    insertIterative(root, 70);

    inorder(root);
}