/*
Program: MEAN, VARIANCE AND STANDARD DEVIATION.
-----------------------------------------------
This program uses an array to store prices entered by the user. It calculates the mean, variance, and standard deviation
of the entered prices.
*/

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {

    // Step 1: Declare variables and an array.
    const int MAX = 100;
    double prices[MAX], total = 0, mean, var = 0, sd;
    int n;

    // Step 2: Ask the user to enter the number of prices.
    cout << "Enter number of Prices: ";
    cin >> n;

    // Step 3: Check whether the number of prices is valid.
    if (n > 0 && n <= MAX) {

        // Step 4: Input prices into the array and calculate the total.
        for (int i = 0; i < n; i++) {
            cout << "Enter Price " << i + 1 << ": ";
            cin >> prices[i];

            total += prices[i];
        }

        // Step 5: Calculate the mean.
        mean = total / n;

        // Step 6: Calculate the variance using the array.
        for (int i = 0; i < n; i++) {
            var += pow(prices[i] - mean, 2);
        }

        var = var / n;

        // Step 7: Calculate the standard deviation.
        sd = sqrt(var);

        // Step 8: Display the results.
        cout << fixed << setprecision(2);

        cout << "Mean = " << mean << endl;
        cout << "Variance = " << var << endl;
        cout << "Standard Deviation = " << sd << endl;
    }
    else {
        cout << "Invalid number of prices!" << endl;
    }

    return 0;
}
```
