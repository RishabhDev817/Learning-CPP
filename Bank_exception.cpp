#include <iostream>
#include <string>
using namespace std;

// Custom exception for PIN errors
class InvalidPinException {
public:
    string message;
    InvalidPinException(string msg) {
        message = msg;
    }
};

// Custom exception for balance errors
class InsufficientBalanceException {
public:
    string message;
    InsufficientBalanceException(string msg) {
        message = msg;
    }
};

int main() {
    int pin;
    int correctPin = 1234;       
    double balance = 5000.0;     
    double withdrawAmount;

    try {
        cout << "Enter PIN: ";
        cin >> pin;

        
        if (pin < 1000 || pin > 9999 || pin != correctPin) {
            throw InvalidPinException("Error: Invalid 4-digit PIN. Access Denied!");
        }

        cout << "PIN Verified Successfully.\n";
        cout << "Enter amount to withdraw: ";
        cin >> withdrawAmount;

    
        if ((balance - withdrawAmount) < 1000) {
            throw InsufficientBalanceException("Transaction Failed: Must maintain a minimum balance of 1000!");
        }

        
        balance -= withdrawAmount;
        cout << "Withdrawal successful! Remaining Balance: " << balance << endl;

    } 
    catch (InvalidPinException& e) {
        cout << e.message << endl;
    }
    catch (InsufficientBalanceException& e) {
        cout << e.message << endl;
    }

    return 0;
}