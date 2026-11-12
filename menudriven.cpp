#include <iostream>
using namespace std;
int main() {
  int choice, num1, num2;

  cout << "1.Addition\n 2.Subtraction\n 3.Multiplication\n 4.Division\n";
  cout << "Enter choice(1-4)";
  cin >> choice;

  cout << "enter two numbers: ";
  cin >> num1 >> num2;

  switch (choice) {
  case 1:
    cout << "Addition " << num1 + num2;
    break;
  case 2:
    cout << "subtraction " << num1 - num2;
    break;
  case 3:
    cout << "multiplication " << num1 * num2;
    break;
  case 4:
    if (num2 != 0) {
      cout << "division " << num1 / num2;
    } else {
      cout << "Error: Division by zero!";
    }
    break;
  default:
    cout << "Invalidchoice";
    break;
  }
}