

#include <iostream>
using namespace std;

int main() {
    float a[2][3];
    cout << "Enter the augmented matrix (2x3):\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
        }
    }

    float factor = a[0][0];
    for (int j = 0; j < 3; j++)
        a[0][j] /= factor;

    factor = a[1][0];
    for (int j = 0; j < 3; j++)
        a[1][j] -= factor * a[0][j];

    factor = a[1][1];
    for (int j = 0; j < 3; j++)
        a[1][j] /= factor;

    factor = a[0][1];
    for (int j = 0; j < 3; j++)
        a[0][j] -= factor * a[1][j];

    cout << "\nSolution:\n";
    cout << "x = " << a[0][2] << endl;
    cout << "y = " << a[1][2] << endl;

    return 0;
}