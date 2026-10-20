#include<iostream>
using namespace std;

template <typename T>
class calculator {
public:
    T add(T a, T b) {
        return a + b;
    }
    T subtract(T a, T b) {
        return a - b;
    }
};
int main() {
    calculator<int> intCalc;
    cout << "Addition of two integers: " << intCalc.add(5, 10) << endl;
    cout << "Subtraction of two integers: " << intCalc.subtract(15, 5) << endl;
    return 0;
}