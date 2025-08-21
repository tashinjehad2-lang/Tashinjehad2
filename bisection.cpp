#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x * x * x - 4 * x - 9;
}

void bisection(double a, double b, double tol) {
    if (f(a) * f(b) > 0) {
        cout << "Bisection method fails. f(a) and f(b) should have opposite signs." << endl;
        return;
    }

    double c;
    while ((b - a) >= tol) {
        c = (a + b) / 2;

        if (f(c) == 0.0)
            break;

        if (f(c) * f(a) < 0)
            b = c;
        else
            a = c;
    }

    cout << "The root is: " << c << endl;
}

int main() {
    double a = 2, b = 3, tol = 0.001;  
    bisection(a, b, tol);
    return 0;
}