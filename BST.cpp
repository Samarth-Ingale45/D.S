#include <iostream>
#include <string>
using namespace std;

struct Node {
    string fileName;
    Node* left;
    Node* right;

    Node(string name) {
        fileName = name;
        left = nullptr;
        right = nullptr;
    }
};

Node* insert(Node* root, string name) {
    if (root == nullptr) {
        return new Node(name);
    }
    if (name < root->fileName) {
        root->left = insert(root->left, name);
    } else if (name > root->fileName) {
        root->right = insert(root->right, name);
    }
    return root;
}

bool search(Node* root, string name) {
    if (root == nullptr) {
        return false;
    }
    if (root->fileName == name) {
        return true;
    }
    if (name < root->fileName) {
        return search(root->left, name);
    }
    return search(root->right, name);
}

void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->fileName << endl;
        inorder(root->right);
    }
}

int main() {
    Node* root = nullptr;
    int choice;
    string name;

    while (true) {
        cout << "\n1. Insert File\n2. Search File\n3. Display Files\n4. Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter file name: ";
            cin >> name;
            root = insert(root, name);
        } else if (choice == 2) {
            cout << "Enter file name to search: ";
            cin >> name;
            if (search(root, name)) {
                cout << "File found." << endl;
            } else {
                cout << "File not found." << endl;
            }
        } else if (choice == 3) {
            cout << "Files in alphabetical order:" << endl;
            inorder(root);
        } else if (choice == 4) {
            break;
        } else {
            cout << "Invalid choice." << endl;
        }
    }

    return 0;
}
