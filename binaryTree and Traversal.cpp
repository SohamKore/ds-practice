
#include <iostream>
using namespace std;

class node {
public:
    int data;
    node *left;
    node *right;
};

node* create() {
    int data;

    cout << "Enter data to insert (-1 for NULL): ";
    cin >> data;

    if (data == -1) {
        return NULL;
    }

    node *newnode = new node;

    newnode->data = data;

    cout << "Enter data for left node: ";
    newnode->left = create();

    cout << "Enter data for right node: ";
    newnode->right = create();

    return newnode;
}

void preorder(node *root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(node *root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(node *root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
  
}

int main() {
    node *root = NULL;

    root = create();

    cout << "\nPreorder: ";
    preorder(root);

    return 0;
}
