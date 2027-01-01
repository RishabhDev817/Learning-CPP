#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    int x = (a < 0) ? -a : a;
    int y = (b < 0) ? -b : b;

    while (y != 0) {
        int rem = x % y;
        x = y;
        y = rem;
    }

    cout << "GCD of " << a << " and " << b << " is: " << x << endl;
    return 0;
}
