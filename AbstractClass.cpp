#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
    virtual ~Shape() {}
};

class Rectangle : public Shape {
private:
    float length, breadth;

public:
    Rectangle(float l, float b) : length(l), breadth(b) {}

    void area() override {
        float area = length * breadth;
        cout << "Area of rectangle is: " << area << endl;
    }
};

class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r) : radius(r) {}

    void area() override {
        float area = 3.14 * radius * radius;
        cout << "Area of circle is: " << area << endl;
    }
};

int main() {
    Shape* shape1 = new Rectangle(10.0f, 5.0f);
    shape1->area();
    delete shape1;

    Shape* shape2 = new Circle(7.0f);
    shape2->area();
    delete shape2;

    return 0;
}
