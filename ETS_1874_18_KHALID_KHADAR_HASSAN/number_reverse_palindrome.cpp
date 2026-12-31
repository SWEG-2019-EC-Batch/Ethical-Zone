/*
Program: NUMBER SUM, REVERSE AND PALINDROME CHECKER.
---------------------------------------------------
This program asks the user to enter a number.
It calculates the sum of its digits, reverses the number,
and checks whether the original number is a palindrome.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    // Step 1: Declare variables.
    int num, sum = 0, rev = 0;
    int sign, x;

    // Step 2: Ask the user to enter a number.
    cout << "Enter a number: ";
    cin >> num;

    // Step 3: Store the original number and check its sign.
    x = num;
    sign = (num < 0) ? -1 : 1;

    // Step 4: Convert a negative number to positive for calculation.
    if (num < 0) {
        num = -num;
    }

    // Check whether the entered number is zero.
    if (num == 0) {
        cout << "You entered Zero" << endl;
        return 0;
    }

    // Step 5: Calculate the sum and reverse the digits.
    while (num != 0) {

        int rem = num % 10;
        sum += rem;
        rev = (rev * 10) + rem;
        num /= 10;
    }

    // Step 6: Restore the original sign of the reversed number.
    rev = rev * sign;

    // Step 7: Check whether the number is a palindrome.
    string pal = (rev == x) ? "Yes" : "No";

    // Step 8: Display the results.
    cout << "The Sum of digits: " << sum << endl;
    cout << "Reverse = " << rev << endl;
    cout << "Palindrome = " << pal << endl;

    return 0;
}
```
