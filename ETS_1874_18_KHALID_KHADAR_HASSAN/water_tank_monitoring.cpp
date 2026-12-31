/*
Program: WATER TANK LEVEL MONITORING SYSTEM.
--------------------------------------------
This program monitors the water level in a storage tank. It records water-level readings while the monitoring system is operational.
It finds the highest and lowest water levels recorded. Finally, the program displays the highest and lowest water levels.
*/

#include <iostream>
using namespace std;

int main() {

    // Step 1: Declare variables.
    double waterLevel, highest, lowest;
    char choice;

    // Step 2: Ask the user to enter the first water-level reading.
    cout << "Enter Water Level: ";
    cin >> waterLevel;

    // Step 3: Initialize the highest and lowest values.
    highest = waterLevel;
    lowest = waterLevel;

    // Step 4: Ask whether the monitoring system should continue.
    cout << "Continue monitoring? (y/n): ";
    cin >> choice;

    // Step 5: Continue monitoring while the user chooses Y.
    while (choice == 'y' || choice == 'Y') {

        // Step 6: Ask the user to enter another water-level reading.
        cout << "Enter Water Level: ";
        cin >> waterLevel;

        // Step 7: Check whether the new reading is the highest.
        if (waterLevel > highest) {
            highest = waterLevel;
        }

        // Step 8: Check whether the new reading is the lowest.
        if (waterLevel < lowest) {
            lowest = waterLevel;
        }

        // Step 9: Ask whether the monitoring system should continue.
        cout << "Continue monitoring? (y/n): ";
        cin >> choice;
    }

    // Step 10: Display the highest and lowest water levels.
    cout << "Highest Level: " << highest << endl;
    cout << "Lowest Level: " << lowest << endl;

    return 0;
}
```
