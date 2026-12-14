#include <iostream>
#include <cmath>
using namespace std;

double f(double x)
{
    return x*x - 4*x - 10;
}

int main()
{
    double a = -2, b = -1.5, c;
    int count = 0;

    while(fabs(b - a) > 0.0001)
    {
        c = (a + b) / 2;
        count++;

        if(f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    c = (a + b) / 2;

    cout << "The real root is: " << c << endl;
    cout << "Number of iterations: " << count << endl;

    return 0;
}
