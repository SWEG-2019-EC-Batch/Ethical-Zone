/*
Program: ATM CASH WITHDRAWAL SYSTEM.
------------------------------------
This program allows a customer to withdraw money from an ATM. It checks whether the withdrawal amount is valid.
If the amount is valid, it deducts the amount from the account balance.The customer can continue withdrawing until 
they choose to stop. Finally, the program displays the remaining account balance.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // Step 1: Declare and initialize variables.
    double balance = 10000, withdrawalAmount;
    char choice = 'y';

    // Step 2: Set the output to display two decimal places.
    cout << fixed << setprecision(2);

    // Step 3: Continue allowing withdrawals while the customer chooses Y.
    while (choice == 'y' || choice == 'Y') {

        // Step 4: Display the available balance and ask for the withdrawal amount.
        cout << "Available Balance: " << balance << " Birr" << endl;
        cout << "Enter Withdrawal Amount: ";
        cin >> withdrawalAmount;

        // Step 5: Check whether the withdrawal amount is valid.
        if (withdrawalAmount > 0 && withdrawalAmount <= balance) {

            // Step 6: Deduct the withdrawal amount from the balance.
            balance -= withdrawalAmount;

            cout << "Withdrawal Successful!" << endl;
            cout << "Withdrawal Amount: " << withdrawalAmount << " Birr" << endl;
            cout << "Remaining Amount: " << balance << " Birr" << endl;
        }
        else {
            cout << "Error: Invalid withdrawal amount!" << endl;
        }

        // Step 7: Ask whether the customer wants another withdrawal.
        cout << "Do you want another withdrawal? (Y/N): ";
        cin >> choice;
    }

    // Step 8: Display the final remaining account balance.
    cout << "Final Remaining Amount: " << balance << " Birr" << endl;

    return 0;
}
```
