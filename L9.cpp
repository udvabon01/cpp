
#include <iostream>
using namespace std;

int main()
{
    double x[4] = {5, 6, 9, 11};
    double y[4] = {12, 13, 14, 16};

    double value;
    cout <<"Enter the value of x for interpolation: ";
    cin >> value;
    double result = 0;

    for(int i = 0; i < 4; i++)
    {
        double term = y[i];

        for(int j = 0; j < 4; j++)
        {
            if(i != j)
            {
                term = term * (value - x[j]) / (x[i] - x[j]);
            }
        }

        result = result + term;
    }

    cout << "Value of y when x = " << value <<" is: " << result;

    return 0;
}
