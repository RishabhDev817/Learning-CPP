#include<iostream>
using namespace std;

class Student {
    private:
        string name;
        int rollNumber;
    public:
        void getData() {
            cout << "Enter name: ";
            cin >> name;
            cout << "Enter roll number: ";
            cin >> rollNumber;
        }   
        void displayData() {        

            cout << "Name: " << name << endl;
            cout << "Roll Number: " << rollNumber << endl;
        }
};  
class Test : virtual public Student {
    private:
        float marks;
    public:
        void getMarks() {
            cout << "Enter marks: ";
            cin >> marks;
        }
        void displayMarks() {
            cout << "Marks: " << marks << endl;
        }
};
class Sports : virtual public Student {
    private:
        string sport;
    public:
        void getSport() {
            cout << "Enter sport: ";
            cin >> sport;
        }
        void displaySport() {
            cout << "Sport: " << sport << endl;
        }
};
class Result : public Test, public Sports {
    public:
        void displayResult() {
            displayData();
            displayMarks();
            displaySport();
        }
};
int main() {
    Result result;
    result.getData();
    result.getMarks();
    result.displayResult(); 
    result.getSport();
    result.displaySport();
    result.displayResult();
    return 0;
}
     