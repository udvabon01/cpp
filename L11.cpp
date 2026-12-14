
#include <iostream>
#include <cmath>
using namespace std;

double f(double x)
{
    return x*x - x - 2;
}

int main()
{
    double a = 1, b = 3, c;
    int count = 0;

    do
    {
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));
        count++;

        if(f(a) * f(c) < 0)
            b = c;
        else
            a = c;

    } while(fabs(f(c)) > 0.0001);

    cout << "The root is: " << c << endl;
    cout << "Number of iterations: " << count << endl;

    return 0;
}
