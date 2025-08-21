#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x * x * x + 6 * x - 3;
}

void regulaFalsi(double a, double b, double tol) {
    if (f(a) * f(b) >= 0) {
        cout << "Method fails. f(a) and f(b) must have opposite signs." << endl;
        return;
    }

    double c;
    int step = 1;

    cout << "Step\t a\t\t b\t\t c\t\t f(c)\n";

    while (true) {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        cout << step << "\t" << a << "\t" << b << "\t" << c << "\t" << f(c) << endl;

        if (fabs(f(c)) < tol) {  
            break;
        }

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;

        step++;
    }

    cout << "\nThe root is approximately: " << c << endl;
}

int main() {
    double a = 0, b = 1, tol = 0.0001;  
    regulaFalsi(a, b, tol);
    return 0;
}