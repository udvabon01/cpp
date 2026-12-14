
#include <iostream>
using namespace std;

int main()
{
    double x[6] = {4, 5, 7, 10, 11, 13};
    double y[6] = {48, 100, 294, 900, 1210, 2028};

    double d[6][6];
    double value;
    cout << "Enter the value: ";
    cin >> value;

    // Initialize table
    for(int i = 0; i < 6; i++)
    {
        d[i][0] = y[i];
    }

    // Divided difference table
    for(int j = 1; j < 6; j++)
    {
        for(int i = 0; i < 6-j; i++)
        {
            d[i][j] = (d[i+1][j-1] - d[i][j-1])
                      / (x[i+j] - x[i]);
        }
    }

    // Newton's divided difference formula
    double result = d[0][0];
    double term = 1;

    for(int i = 1; i < 6; i++)
    {
        term = term * (value - x[i-1]);
        result = result + term * d[0][i];
    }

    cout << "f(" <<value <<") = " << result << endl;

    return 0;
}
