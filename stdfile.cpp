#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int rollno;
    string name;
    float marks;

    ofstream outfile("student.txt");
    if (!outfile) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    cout << "Enter roll number, name and marks of the student: ";
    cin >> rollno >> name >> marks;

    outfile << rollno << " " << name << " " << marks << endl;
    outfile.close();

    cout << "Student record written to student.txt successfully." << endl;
    return 0;
}
