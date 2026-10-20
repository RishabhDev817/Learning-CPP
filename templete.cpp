#include<iostream>
using namespace std;

template <typename T>
class add {
public:
    T addNumint(T a, T b) {
        return a + b;
    }
    T addNumfloat(T a, T b) {
        return a + b;
    }
    T addNumdouble(T a, T b) {
        return a + b;
    }
};
int main() {
    add<int> a;
    cout << "Addition of two integers: " << a.addNumint(5, 10) << endl;

    add<float> b;
    cout << "Addition of two floats: " << b.addNumfloat(5.5f, 10.2f) << endl;

    add<double> c;
    cout << "Addition of two doubles: " << c.addNumdouble(5.5, 10.2) << endl;

    return 0;
}