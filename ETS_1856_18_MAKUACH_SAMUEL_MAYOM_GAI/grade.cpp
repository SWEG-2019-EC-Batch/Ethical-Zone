#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    //constants and variables
    double total_marks;
    double mathematics_marks;
    double physics_marks;
    double chemistry_marks, english_marks, biology_marks, fine_art_marks;

    //read the inputs
    cout << "Enter mathematics_marks: ";
    cin >> mathematics_marks;
    cout << "Enter physiccs_marks: ";
    cin >> physics_marks;
    cout << "Enter chemistry_marks: ";
    cin >> chemistry_marks;
    cout << "Enter english_marks: ";
    cin >> english_marks;
    cout << "Enter biology_marks: ";
    cin >> biology_marks;
    cout << "Enter fine_art_marks: ";
    cin >> fine_art_marks;


    //calculate total marks
    total_marks = (mathematics_marks + physics_marks + 
    chemistry_marks + english_marks + biology_marks + fine_art_marks) / 6;


     // print the results
    cout << "Enter mathematics_marks: " << mathematics_marks << endl;
    cout << "Enter physics_marks: " << physics_marks << endl;
    cout << "Enter chemisrty_marks: " << chemistry_marks << endl;
    cout << "Enter english_marks: " << english_marks << endl;
    cout << "Enter biology_marks: " << biology_marks << endl;
    cout << "Enter fine_art_marks: " << fine_art_marks << endl;
    cout << "Enter total_marks: " << total_marks << endl;

    
    // print the grade and performance
    if (total_marks >= 90)
    {
        cout << "A" << endl;
        cout << "EXCELLENT" << endl;
        cout << "Outstanding!";
    }

    else if (total_marks >= 80)
    {
        cout << "B" << endl;
        cout << "VERY GOOD" << endl;
        cout << "keep it up!";
    }
    else if (total_marks >= 70)
    {
        cout << "C" << endl;
        cout << "GOOD" << endl;
        cout << "Aim higher next time!";
    }
    else if (total_marks >= 60)
    {
        cout << "D" << endl;
        cout << "AVERAGE" << endl;
        cout << "Keep reading harder!";
    }
    else
    {
        cout << "F" << endl;
        cout << "FAILED" << endl;
        cout << "Try harder!";
    }
   
    
    return 0;
}
    
