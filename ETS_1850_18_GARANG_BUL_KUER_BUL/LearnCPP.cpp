#include <iostream>
#include <cmath>

using namespace std;

int main () {
   int num = 6;
   num += 3;
    num ++ ;
   cout << num << endl;
   cout << ++ num << endl;
   cout << num ++ << endl;
   cout << num << endl;
  

  int n;
  int base = 2;
  cout << "What is the n? ";
  cin >> n;
  cout << "The result of " << base << " raised to the power of " << n << " is "<< pow(base,n) << endl;


int a,b,c;
cin >> a >> b >> c;
cout << "a:" << a << ", b:" << b << ", c:" << c << endl;
cout << "a:"  << (a<=b && b<=c ? "Sorted" : "Not sorted") << endl;
}
