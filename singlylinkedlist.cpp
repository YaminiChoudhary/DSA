
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class LinkedList
{
    Node* head;

public:
    LinkedList()
    {
        head = NULL;
    }

    // Insertion
    void insert(int value)
    {
        Node* newNode = new Node;

        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            Node* temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }

        cout << value << " inserted successfully\n";
    }

    // Deletion
    void deleteNode(int value)
    {
        Node* temp = head;
        Node* prev = NULL;

        if (head == NULL)
        {
            cout << "List is empty\n";
            return;
        }

        if (head->data == value)
        {
            head = head->next;
            delete temp;

            cout << value << " deleted successfully\n";
            return;
        }

        while (temp != NULL && temp->data != value)
        {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL)
        {
            cout << "Element not found\n";
            return;
        }

        prev->next = temp->next;
        delete temp;

        cout << value << " deleted successfully\n";
    }

    // Searching
    void search(int value)
    {
        Node* temp = head;
        int position = 1;

        while (temp != NULL)
        {
            if (temp->data == value)
            {
                cout << "Element found at position "
                     << position << endl;
                return;
            }

            temp = temp->next;
            position++;
        }

        cout << "Element not found\n";
    }

    // Display
    void display()
    {
        Node* temp = head;

        if (head == NULL)
        {
            cout << "List is empty\n";
            return;
        }

        cout << "Linked List: ";

        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    // Destructor
    ~LinkedList()
    {
        Node* temp;

        while (head != NULL)
        {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main()
{
    LinkedList list;
    int choice, value;

    do
    {
        cout << "\n--- Singly Linked List ---";
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Search";
        cout << "\n4. Display";
        cout << "\n5. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                list.insert(value);
                break;

            case 2:
                cout << "Enter value to delete: ";
                cin >> value;
                list.deleteNode(value);
                break;

            case 3:
                cout << "Enter value to search: ";
                cin >> value;
                list.search(value);
                break;

            case 4:
                list.display();
                break;

            case 5:
                cout << "Program ended\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
