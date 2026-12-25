#include <iostream>
using namespace std;

int main()
{
    int facts = 5;
    int factorial = facts;
    int i = factorial - 1;

    while( i >= 1)
    {
        
        factorial *= i;

        i--;
    }
    cout << "factorial of " << facts << " is " << factorial << endl;
    

    return 0;
}
