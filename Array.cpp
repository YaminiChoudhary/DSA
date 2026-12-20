
#include <iostream>
using namespace std;

int main()
{
    int a[50], n, i, pos, val, ch;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(i = 0; i < n; i++)
        cin >> a[i];

    cout << "\n1. Insertion";
    cout << "\n2. Deletion";
    cout << "\n3. Searching";
    cout << "\n4. Reversing";

    cout << "\nEnter choice: ";
    cin >> ch;

    switch(ch)
    {
        case 1:
            cout << "Enter position and value: ";
            cin >> pos >> val;

            for(i = n; i >= pos; i--)
                a[i] = a[i-1];

            a[pos-1] = val;
            n++;

            break;

        case 2:
            cout << "Enter position: ";
            cin >> pos;

            for(i = pos-1; i < n-1; i++)
                a[i] = a[i+1];

            n--;
            break;

        case 3:
            cout << "Enter value to search: ";
            cin >> val;

            for(i = 0; i < n; i++)
            {
                if(a[i] == val)
                {
                    cout << "Element found at position " << i+1;
                    break;
                }
            }

            if(i == n)
                cout << "Element not found";

            return 0;

        case 4:
            for(i = 0; i < n/2; i++)
            {
                int temp = a[i];
                a[i] = a[n-1-i];
                a[n-1-i] = temp;
            }
            break;

        default:
            cout << "Invalid choice";
            return 0;
    }

    cout << "Array: ";
    for(i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
