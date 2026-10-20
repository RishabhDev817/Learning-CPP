#include <iostream>
using namespace std;

class A {
public:
    void display() {
        cout << "Display from A" << endl;
    }
};

class B : public A {
public:
    void display() {
        cout << "Display from B" << endl;
    }
};

class C : public A {
public:
    void display() {
        cout << "Display from C" << endl;
    }
};

class D : public B, public C {
public:
    void display() {
        cout << "Display from D" << endl;
    }
};

int main() {
    D d;
    d.display(); // Calls D's display
    return 0;
}