/*
Program: DAILY SALES RECORDING SYSTEM.
-------------------------------------
This program allows a cashier to record daily sales transactions.
It adds each transaction amount to the total daily sales.
The cashier can continue recording transactions until they choose to stop.
Finally, the program displays the total daily sales.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // Step 1: Declare and initialize variables.
    double transactionAmount, totalSales = 0;
    char Choice = 'y';

    // Step 2: Continue recording sales while the cashier chooses Y.
    while (Choice == 'y' || Choice == 'Y') {

        // Step 3: Ask the cashier to enter the sales amount.
        cout << "Enter Sales Amount: ";
        cin >> transactionAmount;

        // Step 4: Check whether the sales amount is valid.
        if (transactionAmount > 0) {
            totalSales += transactionAmount;
        }
        else {
            cout << "Invalid Sales Amount!" << endl;
        }

        // Step 5: Ask whether the cashier wants to continue.
        cout << "Continue recording? (y/n): ";
        cin >> Choice;
    }

    // Step 6: Display the total daily sales.
    cout << fixed << setprecision(2);
    cout << "Total Sales: " << totalSales << " Birr" << endl;

    return 0;
}
```
