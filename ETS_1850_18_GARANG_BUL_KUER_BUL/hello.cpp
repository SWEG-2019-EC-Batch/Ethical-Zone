#include<iostream>
#include<string>
using namespace std;

 int main() {

    int price;
    cout << &price<< endl;
    int product[];
    cout << &product[i]<<endl;
    
   

   char product5[30];
    cout << "Enter product name: ";
    cin >> product5;
    cout << "Your product name is: " << product5 << endl;
    cin.ignore(); // ignore the newline character left in the input buffer

    char product6[30];
    cout << "Enter  second product name: ";
    cin.get(product6, 25);
    cout << "Your second product name is: " << product6 << endl;
    
   cin.ignore(); // ignore the newline character left in the input buffer
    char product7[50];
    cout << "Enter third product name: ";
    cin.getline(product7, 50 , '0');
    cout << "Your third product name is: " << product7 << endl;
    */

    return 0;
}
