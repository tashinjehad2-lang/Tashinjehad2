#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x*x*x - 4*x - 9;
}

double f_prime(double x) {
    return 3*x*x - 4;
}

void newtonRaphson(double x0, double tol, int max_iter) {
    double x1;
    int step = 1;

    while (step <= max_iter) {
        x1 = x0 - f(x0) / f_prime(x0);
        cout << "Step " << step << ": x = " << x1 << ", f(x) = " << f(x1) << endl;

        if (fabs(x1 - x0) < tol) {
            cout << "The root is approximately: " << x1 << endl;
            return;
        }

        x0 = x1;
        step++;
    }

    cout << "The method did not converge within the given iterations." << endl;
}

int main() {
    double initialGuess = 2.5;
    double tolerance = 0.0001;
    int maxIterations = 100;

    newtonRaphson(initialGuess, tolerance, maxIterations);

    return 0;
}