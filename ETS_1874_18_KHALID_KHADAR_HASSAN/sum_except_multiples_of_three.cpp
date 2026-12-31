/*
Program: SUM OF NUMBERS EXCEPT MULTIPLES OF 3.
---------------------------------------------
This program asks the user how many numbers they want to enter. It checks each number and skips numbers that are multiples of 3.
Finally, it calculates and displays the sum of the remaining numbers.
*/

#include <iostream>
using namespace std;

int main() {

    // Step 1: Declare variables.
    int n, number;
    double sum = 0;

    // Step 2: Ask how many numbers the user wants to enter.
    cout << "How many numbers do you want to add?: ";
    cin >> n;

    // Step 3: Read numbers and calculate their sum.
    for (int i = 0; i < n; i++) {

        cout << "Enter Number " << i + 1 << ": ";
        cin >> number;

        // Step 4: Skip numbers that are multiples of 3.
        if (number % 3 == 0) {
            continue;
        }

        // Step 5: Add numbers that are not multiples of 3.
        sum += number;
    }

    // Step 6: Display the final sum.
    cout << "SUM: " << sum << endl;

    return 0;
}
```
