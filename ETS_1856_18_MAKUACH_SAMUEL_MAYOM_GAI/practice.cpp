#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int numbers[5];
    int sum;
    double variance = 0;
    double mean;
    double sd;

    //Read the five number
    cout <<"Enter the numbers separrted with space " << endl;

    //Calculate the sum
    for(int i = 0; i < 5; i++)
    {
        cin >> numbers[i];

        sum += numbers[i];

    }

    //Calculate the mean
        mean = sum / 5;

    //Calculate the variance
    for(int i = 0; i < 5; i++)
    {
        variance += pow(numbers[i] - mean, 2);
    }

        variance = variance / 5;

    //Calculate the standard deviation
        sd = sqrt(variance);

    cout <<"The sum = " << sum << endl;
    cout <<"The mean = " << mean << endl;
    cout <<"The variance = " << variance << endl;
    cout <<"The standard deviation = " << sd << endl;

    //Print the reverse order
    cout <<"The reverse of the numbers is " << endl;
    for(int i = 4; i >= 0; i--)
    {
        cout << numbers[i] << " " << endl;

    }

    return 0;
}
