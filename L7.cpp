#include <iostream>
using namespace std;

int main()
{
    double x[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    double y[8] = {1, 8, 27, 64, 125, 216, 343, 512};

    double d[8][8];
    double value;

    // Initialize difference table
    for(int i = 0; i < 8; i++)
    {
        d[i][0] = y[i];
    }

    // Backward difference table
    for(int j = 1; j < 8; j++)
    {
        for(int i = 7; i >= j; i--)
        {
            d[i][j] = d[i][j-1] - d[i-1][j-1];
        }
    }

    cout << "Enter value of x: ";
    cin >> value;

    double h = x[1] - x[0];
    double u = (value - x[7]) / h;

    double result = d[7][0];
    double term = 1;

    // Newton-Gregory backward formula
    for(int i = 1; i < 8; i++)
    {
        term = term * (u + i - 1) / i;
        result = result + term * d[7][i];
    }

    cout << "f(" << value << ") = " << result << endl;

    return 0;
}
 