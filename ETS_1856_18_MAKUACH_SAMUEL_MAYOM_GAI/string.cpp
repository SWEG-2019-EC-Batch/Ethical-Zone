#include <iostream>
#include <string>
using namespace std;

int main()
{

/*

char product[20];
cout << sizeof(product) << endl;

char studName[10][30];
cout << sizeof(studName) << endl;

string cityName;
cout << sizeof(cityName) << endl;
cout << cityName.size() << endl;

string name = "AASTU";
cout << sizeof(name) << endl;
cout << name.size() << endl;

char animal[20] = "Lion";
cout << sizeof(animal) << endl;

*/


char product[50];
cout << "Enter product name: " << endl;
cin >> product;
cout << "Your product is: " << product << endl;


cin.ignore();
cout << "Enter second product name: " << endl;
cin.get(product, 25);
cout << "Your product is: " << product << endl;


cin.ignore();
cout << "Enter second product name: " << endl;
cin.getline(product, 45, '0');
cout << "Your product is: " << product << endl;

return 0;
}
