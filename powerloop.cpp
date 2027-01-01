#include <iostream>
using namespace std;

int main() {
    double base;
    int exp;
    cout << "Enter base and non-negative integer exponent: ";
    cin >> base >> exp;

    if (exp < 0) {
        cout << "Error: Exponent must be non-negative." << endl;
        return 1;
    }

    double result = 1.0;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }

    cout << base << "^" << exp << " = " << result << endl;
    return 0;
}
