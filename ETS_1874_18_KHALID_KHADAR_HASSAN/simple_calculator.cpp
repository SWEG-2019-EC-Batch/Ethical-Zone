```cpp
/*
Program: SIMPLE CALCULATOR.
---------------------------
This program performs basic arithmetic operations. It asks the user to enter two numbers and an operator.
It uses a switch statement to perform addition, subtraction, multiplication, or division.
*/

#include <iostream>
using namespace std;

int main() {

    // Step 1: Declare variables.
    int number1, number2;
    char Operator;

    // Step 2: Ask the user to enter the first number.
    cout << "Enter First Number: ";
    cin >> number1;

    // Step 3: Ask the user to enter the second number.
    cout << "Enter Second Number: ";
    cin >> number2;

    // Step 4: Ask the user to choose an operator.
    cout << "Choose Operator (+, -, *, /): ";
    cin >> Operator;

    // Step 5: Perform the operation using the switch statement.
    switch (Operator) {

        case '+':
            cout << "Result: " << number1 + number2;
            break;

        case '-':
            cout << "Result: " << number1 - number2;
            break;

        case '*':
            cout << "Result: " << number1 * number2;
            break;

        case '/':
            if (number2 != 0) {
                cout << "Result: " << number1 / number2;
            }
            else {
                cout << "You cannot divide by zero!";
            }
            break;

           default:
            cout << "Please check your operator!";
    }

    cout << endl;

    return 0;
}
```
