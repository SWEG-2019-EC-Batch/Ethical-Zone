#include <iostream>
using namespace std;

int main() {
    // 1. do-while loop: runs at least once before checking
    char Pickedup;
    do {
        cout << "Calling bro..." << endl;
        cout << "Did he pick up? (y/n): ";
        cin >> Pickedup;
    } while (Pickedup == 'n' || Pickedup == 'N');
    cout << "Great! Talking to bro!" << endl;

    // 2. while loop with a bool flag
    bool isRaining = false;
    while (!isRaining) {
        cout << "Go to class and learn C++" << endl;

        char answer;
        cout << "Is it raining? (y/n): ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y') {
            isRaining = true;
            cout << "Stay home and code C++" << endl;
        }
    }

    // 3. while loop with a countdown
    int timeRemaining;
    cout << "Enter the time remaining: ";
    cin >> timeRemaining;

    int question = 0;
    while (timeRemaining > 0) {
        question++;
        cout << "Doing question " << question << "." << endl;
        timeRemaining--;
    }
    cout << "Time is up! You answered " << question << " questions." << endl;

    return 0;
}
