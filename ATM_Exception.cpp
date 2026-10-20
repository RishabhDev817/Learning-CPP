#include <iostream>
using namespace std;

class InvalidPinException {
public:
    string message;
    InvalidPinException(string msg) {
        message = msg;
    }
};

int main() {
    int pin;

    try {
        cout << "Enter PIN: ";
        cin >> pin;

        
        if (pin < 1000 || pin > 9999) {
            throw InvalidPinException("Error: PIN must be a 4-digit integer.");
        }

        cout << "PIN accepted successfully!" << endl;
    } 
    catch (InvalidPinException& e) {
        cout << e.message << endl;
    }

    return 0;
}