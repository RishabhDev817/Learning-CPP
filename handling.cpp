#include <iostream>
#include <stdexcept> 
using namespace std;

int main() {
    double a, b;

    cout << "Enter value for a: ";
    cin >> a;
    cout << "Enter value for b: ";
    cin >> b;

    try {
        
        if (a <= 0 || b <= 0) {
            
            throw runtime_error("Both numbers 'a' and 'b' must be greater than 0.");
        }

       
        cout << "Success! Both conditions satisfied (a > 0 and b > 0)." << endl;
        cout << "The numbers entered are: a = " << a << ", b = " << b << endl;
    }
    catch (const runtime_error& error) {
        
        cout << "Caught an exception: " << error.what() << endl;
    }

    cout << "Program execution continues safely after the try-catch block." << endl;
    return 0;
}
