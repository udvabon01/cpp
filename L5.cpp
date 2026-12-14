#include <iostream>
using namespace std;

int main()
{
    int a[3][3], b[3][3];
    int u[3][3], in[3][3];

    cout << "Enter matrix R1:\n";

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cin >> a[i][j];
        }
    }

    cout << "Enter matrix R2:\n";

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cin >> b[i][j];
        }
    }

    // Union and Intersection
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            u[i][j] = a[i][j] || b[i][j];
            in[i][j] = a[i][j] && b[i][j];
        }
    }

    cout << "\nUnion Matrix:\n";

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << u[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nIntersection Matrix:\n";

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << in[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
