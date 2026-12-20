
#include <iostream>
using namespace std;

// Stack using Array
class ArrayStack
{
    int arr[5];
    int top;

public:
    ArrayStack()
    {
        top = -1;
    }

    void push(int x)
    {
        if (top == 4)
            cout << "Stack Overflow!\n";
        else
        {
            arr[++top] = x;
            cout << x << " pushed successfully\n";
        }
    }

    void pop()
    {
        if (top == -1)
            cout << "Stack Underflow!\n";
        else
            cout << "Popped: " << arr[top--] << endl;
    }

    void display()
    {
        if (top == -1)
            cout << "Stack is empty\n";
        else
        {
            for (int i = top; i >= 0; i--)
                cout << arr[i] << " ";
            cout << endl;
        }
    }
};

// Stack using Linked List
class LinkedStack
{
    struct Node
    {
        int data;
        Node* next;
    };

    Node* top;

public:
    LinkedStack()
    {
        top = NULL;
    }

    void push(int x)
    {
        Node* newNode = new Node;

        newNode->data = x;
        newNode->next = top;
        top = newNode;

        cout << x << " pushed successfully\n";
    }

    void pop()
    {
        if (top == NULL)
            cout << "Stack Underflow!\n";
        else
        {
            Node* temp = top;
            cout << "Popped: " << top->data << endl;
            top = top->next;
            delete temp;
        }
    }

    void display()
    {
        if (top == NULL)
            cout << "Stack is empty\n";
        else
        {
            Node* temp = top;

            while (temp != NULL)
            {
                cout << temp->data << " ";
                temp = temp->next;
            }

            cout << endl;
        }
    }

    ~LinkedStack()
    {
        while (top != NULL)
        {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main()
{
    ArrayStack a;
    LinkedStack l;
    int choice, type, value;

    do
    {
        cout << "\n1. Stack Using Array";
        cout << "\n2. Stack Using Linked List";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> type;

        if (type == 3)
            break;

        if (type != 1 && type != 2)
        {
            cout << "Invalid choice!\n";
            continue;
        }

        do
        {
            cout << "\n1. Push";
            cout << "\n2. Pop";
            cout << "\n3. Display";
            cout << "\n4. Back";
            cout << "\nEnter choice: ";
            cin >> choice;

            switch (choice)
            {
                case 1:
                    cout << "Enter value: ";
                    cin >> value;

                    if (type == 1)
                        a.push(value);
                    else
                        l.push(value);
                    break;

                case 2:
                    if (type == 1)
                        a.pop();
                    else
                        l.pop();
                    break;

                case 3:
                    if (type == 1)
                        a.display();
                    else
                        l.display();
                    break;

                case 4:
                    break;

                default:
                    cout << "Invalid choice!\n";
            }

        } while (choice != 4);

    } while (type != 3);

    return 0;
}
