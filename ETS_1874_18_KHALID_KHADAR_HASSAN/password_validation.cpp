```cpp
/*
Program: PASSWORD VALIDATION SYSTEM.
------------------------------------
This program asks the user to enter a password. It compares the entered password with the correct password.
The user can try again if the password is incorrect. The program allows a maximum of five attempts.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    // Step 1: Declare and initialize variables.
    string correctPassword = "ETS1874/18", password;
    int attempt = 0;

    // Step 2: Allow the user to enter the password up to five times.
    while (attempt < 5) {

        // Step 3: Ask the user to enter the password.
        cout << "Enter Password: ";
        cin >> password;

        // Step 4: Increase the attempt counter.
        attempt++;

        // Step 5: Check whether the entered password is correct.
        if (password == correctPassword) {
            cout << "Login Successful!" << endl;
            break;
        }
        else {
            cout << "Incorrect Password. Try again. You have "
                 << 5 - attempt << " attempts left." << endl;
        }
    }

    // Step 6: Display an access-denied message if the password is incorrect.
    if (password != correctPassword) {
        cout << "Account Access Denied!" << endl;
    }

    return 0;
}
```
