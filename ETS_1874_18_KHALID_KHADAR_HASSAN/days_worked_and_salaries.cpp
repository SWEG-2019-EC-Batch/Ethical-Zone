/*
Program: DAYS WORKED AND SALARIES.
----------------------------------
This program uses two arrays to store days worked and salaries.
It calculates the salary for each employee using the given formula.
Finally, it displays roll number, days worked, and salary in a table.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // Step 1: Declare two arrays with six elements.
    int DaysWorked[6] = {22, 27};
    int Salaries[6];

    // Step 2: Fill the Salaries array using the given formula.
    for (int i = 0; i < 6; i++) {
        Salaries[i] = 300 + (500 + i);
    }

    // Step 3: Display the table heading.
    cout << "Roll No\tDays Worked\tSalaries" << endl;

    // Step 4: Display the array elements in tabular format.
    for (int i = 0; i < 6; i++) {
        cout << i + 1 << "\t"
             << DaysWorked[i] << "\t\t"
             << Salaries[i] << endl;
    }

    return 0;
}
```
