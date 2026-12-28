#include<iostream>
#include<cstring>

using namespace std;

 int main() {

    int price;
   int size;
    int product[5];
    cout << &product[5]<<endl;


  int* ptr1 = &price;   
   cout << ptr1<< "\t" << &price << endl;
  int* ptr2 = &size; 
  cout << ptr2 << "\t" << &size <<endl;

  int *ptr3 = product;
  cout << ptr3<< "\t"<< product<< endl;
  cout << product + 1 << "\t"<< &product + 2 << endl;
  price = 20 ;
  cout << "Value: " << *ptr1 << endl;
  //*.Dereferencing operator to declare a pointer and to indirectly access a value
  //& is called ampersand operator


int value1 = 5, value2 = 15;
int *p1, *p2;
p1 = &value1; // p1 = address of value1
p2 = &value2; // p2 = address of value2
*p1 = 10; // value pointed to by p1=10
*p2 = *p1; // value pointed to by p2= value pointed to by p1
p1 = p2; // p1 = p2 (pointer value copied)
*p1 = 20; // value pointed to by p1 = 20
cout << "value1==" << value1 << "/ value2==" << value2;
cout << sizeof(p1) << sizeof(*p1)<< sizeof(&p1) << endl;
return 0;
}