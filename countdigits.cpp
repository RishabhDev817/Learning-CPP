#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    int temp = (num < 0) ? -num : num;
    int count = 0;

    do {
        count++;
        temp /= 10;
    } while (temp > 0);

    cout << "Number of digits in " << num << " is: " << count << endl;
    return 0;
}
