#include <iostream>
using namespace std;

int main()
{
    int year[6] = {1911, 1921, 1931, 1941, 1951, 1961};

    double y[6] = {12, 15, 20, 27, 39, 52};
    double d[6][6];

    int x;

    // First difference
    for(int i = 0; i < 6; i++)
    {
        d[i][0] = y[i];
    }

    // Forward difference table
    for(int j = 1; j < 6; j++)
    {
        for(int i = 0; i < 6-j; i++)
        {
            d[i][j] = d[i+1][j-1] - d[i][j-1];
        }
    }

    cout << "Enter Year: ";
    cin >> x;

    double h = year[1] - year[0];
    double u = (double)(x - year[0]) / h;

    double result = d[0][0];
    double term = 1;

    for(int i = 1; i < 6; i++)
    {
        term = term * (u - i + 1) / i;
        result = result + term * d[0][i];
    }

    cout << "Estimated Population = " << result << endl;

    return 0;
}

