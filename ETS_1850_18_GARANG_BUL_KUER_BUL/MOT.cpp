#include <iostream>
using namespace std;
int main ()
{
  int num= 6;
  num+=3;
  ++num;

  cout<<num<<endl;
  cout<<++num<<endl;
  cout<<num++<<endl;
  cout<<num<< endl;

  char val;
  val =num%3;
  val*=5;
  cout<<val<<endl;
  val>=9? cout<< "True \n": cout <<"False \n";
  cout << sizeof(val)<< endl;
  return 0;


}


