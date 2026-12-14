#include <iostream>
using namespace std;

int main()
{
    int A[3] = {1, 2, 3};
    int B[2] = {1, 2};

    int R[3][2] = {0};

    cout << "Relation R: { ";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            if (A[i] > B[j])
            {
                cout << "(" << A[i] << "," << B[j] << ") ";

                R[i][j] = 1;
            }
        }
    }

    cout << "}" << endl;

    cout << "\nMatrix Representation:" << endl;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cout << R[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
