#include <iostream>
using namespace std;

int main() {
    int A[4] = {3, 5, 7, 9};
    int n = 4;
    cout << "Relation R1 (a divides b): { ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) 
        {
            int a = A[i], b = A[j];
            if (b % a == 0) {
                cout << "(" << a << "," << b << ") ";
            }
        }
    } cout << "}" << endl;
    cout << "\nRelation R2 (a <= b): { ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) 
        {
            int a = A[i], b = A[j];
            if (a <= b) {
                cout << "(" << a << "," << b << ") ";
            }
        }
    } cout << "}" << endl;
    return 0;
}