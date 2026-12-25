#include <iostream>
#include <iomanip>
using namespace std;

//if else statement

int main() 
{
    double price, balance;

    cout << "Enter the price: ";
    cin >> price;
    cout << "Enter the card balance: ";
    cin >> balance;

    cout << fixed << setprecision(2);
    if (balance >= price) {
        balance = balance - price;
        cout << "Pay by card. New balance: " << balance << endl;
    } else {
        cout << "Ask for cash. Still needed: " << price - balance << endl;
    }
    return 0;
}
