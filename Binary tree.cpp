#include <iostream>
#include <string>
using namespace std;

struct Node {
    string name;
    Node *left, *right;
};

Node* createFolder(string name) {
    Node* newNode = new Node();
    newNode->name = name;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void preorder(Node* root) {
    if (root == NULL) return;

    cout << root->name << endl;
    preorder(root->left);
    preorder(root->right);
}

bool searchFolder(Node* root, string key) {
    if (root == NULL) return false;

    if (root->name == key)
        return true;

    return searchFolder(root->left, key) || searchFolder(root->right, key);
}

int main() {
    Node* root;
    string name, key;

    cout << "Enter main folder: ";
    cin >> name;
    root = createFolder(name);

    cout << "Enter first subfolder: ";
    cin >> name;
    root->left = createFolder(name);

    cout << "Enter second subfolder: ";
    cin >> name;
    root->right = createFolder(name);

    cout << "Enter subfolder inside first folder: ";
    cin >> name;
    root->left->left = createFolder(name);

    cout << "Enter subfolder inside second folder: ";
    cin >> name;
    root->right->left = createFolder(name);

    cout << "\nFolder Structure (Preorder Traversal):\n";
    preorder(root);

    cout << "\nEnter folder to search: ";
    cin >> key;

    if (searchFolder(root, key))
        cout << "Folder found!";
    else
        cout << "Folder not found!";

    return 0;
}
