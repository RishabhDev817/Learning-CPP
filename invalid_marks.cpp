#include <iostream>
using namespace std;

class InvalidMarksException {
public:
    string message;
    InvalidMarksException(string msg){
        message = msg;
    }
};
int main() {
    int marks;
    cout << "Enter your marks (0-100): ";
    cin >> marks;

    try {
        if (marks < 0 || marks > 100) {
            throw InvalidMarksException("Invalid marks entered. Marks should be between 0 and 100.");
        }
        cout << "Marks: " << marks << endl;
    } catch (InvalidMarksException& e) {
        cout << "Caught an exception: " << e.message << endl;
    }

    cout << "Program execution continues safely after the try-catch block." << endl;
    return 0;
}