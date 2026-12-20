
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

Node* insert(Node* root, int x)
{
    if (root == NULL)
    {
        Node* n = new Node{x, NULL, NULL};
        return n;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void search(Node* root, int x)
{
    if (root == NULL)
        cout << "Element not found\n";
    else if (root->data == x)
        cout << "Element found\n";
    else if (x < root->data)
        search(root->left, x);
    else
        search(root->right, x);
}

void inorder(Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main()
{
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "Inorder Traversal: ";
    inorder(root);

    cout << "\nSearching 40: ";
    search(root, 40);

    return 0;
}
