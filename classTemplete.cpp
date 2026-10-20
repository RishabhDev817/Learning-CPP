#include<iostream>
using namespace std;

template <typename T>
class rectangle {
    private:
    T length, breadth;
    public:
    rectangle(T l, T b) : length(l), breadth(b) {}
    void getArea() {
        cout << "Area of rectangle is: " << length * breadth << endl;
    }
};
int main(){
    rectangle<int>r1(5, 10);
    r1.getArea();
    return 0;
}
