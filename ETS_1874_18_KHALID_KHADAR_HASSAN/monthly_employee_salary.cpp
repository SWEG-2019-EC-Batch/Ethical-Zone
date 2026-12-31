/*
Program: MONTHLY EMPLOYEE SALARY CALCULATION.
---------------------------------------------
This program calculates the monthly gross salary of employees. It asks the user to enter the number of employees.
For each employee, it calculates a 20% allowance. It adds the allowance to the basic salary and displays the gross salary.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // Step 1: Declare variables.
    int employee;
    double allowance, basicSalary, grossSalary;

    // Step 2: Ask the user to enter the number of employees.
    cout << "Enter the number of Employees: ";
    cin >> employee;

    // Step 3: Repeat the salary calculation for each employee.
    for (int i = 1; i <= employee; i++) {

        // Step 4: Ask the user to enter the employee's basic salary.
        cout << "Employee " << i << endl;
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        // Step 5: Calculate the 20% allowance.
        allowance = basicSalary * 0.20;

        // Step 6: Calculate the gross salary.
        grossSalary = basicSalary + allowance;

        // Step 7: Display the gross salary.
        cout << fixed << setprecision(2);
        cout << "Gross Salary: " << grossSalary << endl;
    }

    return 0;
}
```
