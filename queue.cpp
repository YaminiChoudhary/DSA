
#include <iostream>
using namespace std;

#define SIZE 5

// Linear Queue
class Queue
{
    int arr[SIZE];
    int front, rear;

public:
    Queue()
    {
        front = -1;
        rear = -1;
    }

    void enqueue(int x)
    {
        if (rear == SIZE - 1)
            cout << "Queue Overflow!\n";
        else
        {
            if (front == -1)
                front = 0;

            arr[++rear] = x;
            cout << x << " inserted\n";
        }
    }

    void dequeue()
    {
        if (front == -1 || front > rear)
            cout << "Queue Underflow!\n";
        else
        {
            cout << "Deleted: " << arr[front] << endl;
            front++;

            if (front > rear)
                front = rear = -1;
        }
    }

    void display()
    {
        if (front == -1)
            cout << "Queue is empty\n";
        else
        {
            for (int i = front; i <= rear; i++)
                cout << arr[i] << " ";

            cout << endl;
        }
    }
};

// Circular Queue
class CircularQueue
{
    int arr[SIZE];
    int front, rear;

public:
    CircularQueue()
    {
        front = rear = -1;
    }

    void enqueue(int x)
    {
        if ((rear + 1) % SIZE == front)
            cout << "Circular Queue is Full!\n";
        else
        {
            if (front == -1)
                front = rear = 0;
            else
                rear = (rear + 1) % SIZE;

            arr[rear] = x;
            cout << x << " inserted\n";
        }
    }

    void dequeue()
    {
        if (front == -1)
            cout << "Circular Queue is Empty!\n";
        else
        {
            cout << "Deleted: " << arr[front] << endl;

            if (front == rear)
                front = rear = -1;
            else
                front = (front + 1) % SIZE;
        }
    }

    void display()
    {
        if (front == -1)
            cout << "Circular Queue is empty\n";
        else
        {
            int i = front;

            while (true)
            {
                cout << arr[i] << " ";

                if (i == rear)
                    break;

                i = (i + 1) % SIZE;
            }

            cout << endl;
        }
    }
};

int main()
{
    Queue q;
    CircularQueue cq;

    int choice, type, value;

    do
    {
        cout << "\n1. Linear Queue";
        cout << "\n2. Circular Queue";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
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
            cout << "\n1. Enqueue";
            cout << "\n2. Dequeue";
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
                        q.enqueue(value);
                    else
                        cq.enqueue(value);
                    break;

                case 2:
                    if (type == 1)
                        q.dequeue();
                    else
                        cq.dequeue();
                    break;

                case 3:
                    if (type == 1)
                        q.display();
                    else
                        cq.display();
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
