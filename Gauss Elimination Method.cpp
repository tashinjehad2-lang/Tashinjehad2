
#include <iostream>
using namespace std;

int main() {
    const int n = 3;
    float a[n][n + 1] = {
        {2, -1, 1, 3},
        {3, 2, 1, 2},
        {1, -1, 2, 0}
    };

    float x[n];

    // Forward Elimination
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            float ratio = a[j][i] / a[i][i];
            for (int k = 0; k < n + 1; k++) {
                a[j][k] -= ratio * a[i][k];
            }
        }
    }

    // Back Substitution
    for (int i = n - 1; i >= 0; i--) {
        x[i] = a[i][n];
        for (int j = i + 1; j < n; j++) {
            x[i] -= a[i][j] * x[j];
        }
        x[i] /= a[i][i];
    }

    // Output the solutions
    cout << "Solutions:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = " << x[i] << endl;
    }

    return 0;
}