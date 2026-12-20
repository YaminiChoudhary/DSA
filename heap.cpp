
#include <iostream>
using namespace std;

int heap[100];
int n = 0;

// Insertion
void insert(int x)
{
    int i = ++n;
    heap[i] = x;

    while (i > 1 && heap[i] > heap[i / 2])
    {
        swap(heap[i], heap[i / 2]);
        i = i / 2;
    }
}

// Deletion
void deleteRoot()
{
    if (n == 0)
    {
        cout << "Heap is empty\n";
        return;
    }

    cout << "Deleted: " << heap[1] << endl;
    heap[1] = heap[n--];

    int i = 1;

    while (2 * i <= n)
    {
        int child = 2 * i;

        if (child + 1 <= n && heap[child + 1] > heap[child])
            child++;

        if (heap[i] >= heap[child])
            break;

        swap(heap[i], heap[child]);
        i = child;
    }
}

// Display
void display()
{
    for (int i = 1; i <= n; i++)
        cout << heap[i] << " ";

    cout << endl;
}

// Peek
void peek()
{
    if (n == 0)
        cout << "Heap is empty\n";
    else
        cout << "Root element: " << heap[1] << endl;
}

int main()
{
    insert(50);
    insert(30);
    insert(40);
    insert(10);
    insert(20);

    cout << "Max Heap: ";
    display();

    peek();

    deleteRoot();

    cout << "After deletion: ";
    display();

    return 0;
}
