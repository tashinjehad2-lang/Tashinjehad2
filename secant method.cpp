#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x * x * x - 3 * x - 5;
}

void secant(double x0, double x1, double tol, int max_iter) {
    double x2;
    int iter = 0;

    cout << "Iter\t x0\t\t x1\t\t f(x1)\t\t x2\n";

    while (fabs(x1 - x0) > tol && iter < max_iter) {
        x2 = x1 - (f(x1) * (x1 - x0)) / (f(x1) - f(x0));

        cout << iter + 1 << "\t"
             << x0 << "\t"
             << x1 << "\t"
             << f(x1) << "\t"
             << x2 << endl;

        x0 = x1;
        x1 = x2;
        iter++;
    }

    cout << "\nThe root is approximately: " << x2 << endl;
}

int main() {
    double x0 = 2, x1 = 3, tol = 0.0001;
    int max_iter = 20;

    secant(x0, x1, tol, max_iter);

    return 0;
}