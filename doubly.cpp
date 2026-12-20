
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev, *next;
};

Node* head = NULL;

// Insertion
void insert(int x)
{
    Node* n = new Node{x, NULL, NULL};

    if (head == NULL)
        head = n;
    else
    {
        Node* t = head;

        while (t->next != NULL)
            t = t->next;

        t->next = n;
        n->prev = t;
    }
}

// Deletion
void deletion(int x)
{
    Node* t = head;

    while (t != NULL && t->data != x)
        t = t->next;

    if (t == NULL)
    {
        cout << "Not found\n";
        return;
    }

    if (t->prev != NULL)
        t->prev->next = t->next;
    else
        head = t->next;

    if (t->next != NULL)
        t->next->prev = t->prev;

    delete t;
    cout << "Deleted successfully\n";
}

// Searching
void search(int x)
{
    Node* t = head;

    while (t != NULL)
    {
        if (t->data == x)
        {
            cout << "Element found\n";
            return;
        }
        t = t->next;
    }

    cout << "Not found\n";
}

// Display
void display()
{
    Node* t = head;

    while (t != NULL)
    {
        cout << t->data << " <-> ";
        t = t->next;
    }

    cout << "NULL\n";
}

int main()
{
    insert(10);
    insert(20);
    insert(30);

    display();

    search(20);

    deletion(20);

    display();

    return 0;
}
