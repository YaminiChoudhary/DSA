
#include <iostream>
using namespace std;

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int r, col, i, j, k, ch;

    cout << "Enter rows and columns: ";
    cin >> r >> col;

    cout << "Enter first matrix:\n";
    for(i = 0; i < r; i++)
        for(j = 0; j < col; j++)
            cin >> a[i][j];

    cout << "Enter second matrix:\n";
    for(i = 0; i < r; i++)
        for(j = 0; j < col; j++)
            cin >> b[i][j];

    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Transpose";

    cout << "\nEnter choice: ";
    cin >> ch;

    switch(ch)
    {
        case 1:
            for(i = 0; i < r; i++)
                for(j = 0; j < col; j++)
                    c[i][j] = a[i][j] + b[i][j];
            break;

        case 2:
            for(i = 0; i < r; i++)
                for(j = 0; j < col; j++)
                    c[i][j] = a[i][j] - b[i][j];
            break;

        case 3:
            for(i = 0; i < r; i++)
                for(j = 0; j < col; j++)
                {
                    c[i][j] = 0;
                    for(k = 0; k < col; k++)
                        c[i][j] += a[i][k] * b[k][j];
                }
            break;

        case 4:
            cout << "Transpose of first matrix:\n";
            for(i = 0; i < col; i++)
            {
                for(j = 0; j < r; j++)
                    cout << a[j][i] << " ";
                cout << endl;
            }
            return 0;

        default:
            cout << "Invalid choice";
            return 0;
    }

    cout << "Result:\n";
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
            cout << c[i][j] << " ";
        cout << endl;
    }

    return 0;
}
