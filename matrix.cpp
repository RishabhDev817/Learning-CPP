#include <iostream>
using namespace std;

int main() {
    int A[10][10], B[10][10], C[10][10], r, c;

    cout << "Enter the number of rows and columns: ";
    cin >> r >> c;

    cout << "Enter the elements of matrix A: " << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter the elements of matrix B: " << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> B[i][j];
        }
    }

    cout << "The sum of the two matrices is: " << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            C[i][j] = A[i][j] + B[i][j];
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
