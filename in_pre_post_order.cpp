
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

Node* create(int x)
{
    Node* n = new Node;
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

// Inorder
void inorder(Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Preorder
void preorder(Node* root)
{
    if (root != NULL)
    {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder
void postorder(Node* root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main()
{
    Node* root = create(1);

    root->left = create(2);
    root->right = create(3);

    root->left->left = create(4);
    root->left->right = create(5);

    cout << "Inorder: ";
    inorder(root);

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}
