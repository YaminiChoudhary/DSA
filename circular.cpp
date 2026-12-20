
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* head = NULL;

// Insertion
void insert(int x)
{
    Node* n = new Node{x, NULL};

    if (head == NULL)
    {
        head = n;
        n->next = head;
    }
    else
    {
        Node* t = head;

        while (t->next != head)
            t = t->next;

        t->next = n;
        n->next = head;
    }
}

// Deletion
void deletion(int x)
{
    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node *t = head, *p = NULL;

    do
    {
        if (t->data == x)
            break;

        p = t;
        t = t->next;

    } while (t != head);

    if (t->data != x)
    {
        cout << "Not found\n";
        return;
    }

    if (t == head && t->next == head)
        head = NULL;
    else
    {
        if (t == head)
        {
            Node* last = head;

            while (last->next != head)
                last = last->next;

            head = head->next;
            last->next = head;
        }
        else
            p->next = t->next;
    }

    delete t;
    cout << "Deleted successfully\n";
}

// Searching
void search(int x)
{
    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node* t = head;

    do
    {
        if (t->data == x)
        {
            cout << "Element found\n";
            return;
        }

        t = t->next;

    } while (t != head);

    cout << "Not found\n";
}

// Display
void display()
{
    if (head == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node* t = head;

    do
    {
        cout << t->data << " -> ";
        t = t->next;
    } while (t != head);

    cout << "(Back to Head)\n";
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
