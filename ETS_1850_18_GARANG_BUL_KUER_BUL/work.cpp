

#include <iostream>
#include<string>
using namespace std;

/*int main() {
    const int ROWS = 3;
    const int COLS = 4;
    int prices[ROWS][COLS] = { 1, 2, 3, 4,5, 6, 7, 8,9, 10, 11, 12};

    cout << "2D Array size: " << sizeof(prices) << endl;       // total bytes (ROWS * COLS * sizeof(int))
    cout << "Row size: " << sizeof(prices[0]) << endl;        // bytes in one row (COLS * sizeof(int))

    for (int i = 0; i < ROWS; i++) {
        cout << "Row " << i + 1 << " elements: ";
        for (int j = 0; j < COLS; j++) {
            cout << prices[i][j] << " ";
        }
        cout << endl;
    }
   double students[3][4]{4,5,6,7,8};
       for (int i = 0; i < 3; i++) {
        cout << "Row " << i + 1 << " elements: ";
        for (int j = 0; j < 4; j++) {
            cout << students[i][j] << " ";
        }
        cout << endl;
    }
    double students1[4][5]{{5,8},{6},{7,8}};
       for (int i = 0; i < 4; i++) {
        cout << "Row " << i + 1 << " elements: ";
        for (int j = 0; j < 5; j++) {
            cout << students1[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
    double marks[][4] = {  85, 90, 78, 92, 88, 95 };
    
       for (int i = 0; i < 4; i++) {
        cout << "Row " << i + 1 << " elements: ";
        for (int j = 0; j < 5; j++) {
            cout << marks[i][j] << " ";
        }
        cout << endl;
                      

}
}*/
int main (){
    
    char product[20];
    char studName[10][30];

    cout << sizeof(product) << endl;
    cout << sizeof(studName) << endl;
/*We usually use length plus 1 to store a null character or a full stop*.We get 20 and 300 the size of char is 1 byte*/
// for c++ we don't use char but we use string.
   string product2;
   cout << sizeof(product2) << endl;
   string name = "AASTU";
   cout << sizeof(name) << endl;

 string product3;
   cout << size(product3) << endl;
    string name1 = "AASTU";
   cout << size(name1) << endl;

   char animal[20]="lion";
   cout << sizeof(animal) << endl;
/* C-string is terminated by a null character '\0' which is automatically added at the end of the string literal.
 The size of the array is 20 bytes, but the actual string "lion" takes up 5 bytes (4 characters + 1 null terminator).
 The remaining bytes are unused. 
 c++ we don't use char but we use string.
 The size of a string object is implementation-defined and may vary based on the compiler and platform.
 It typically includes additional overhead for managing the string's internal data structure, such as pointers,
 length information, and capacity. Therefore, the size of a string object is usually larger than the actual number of 
 characters it contains.*/


   return 0;
}   

/*#include <iostream>
using namespace std;

int main() {

    int prices[3][4] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24};
   
    
    int game_rounds[4][5];
    int game_scores[3][4];
    int daysWorked[6] = {22, 27, 30, 25, 28, 31};
    int salaries[6];

    for (int i = 0; i < 6; i++) {
        salaries[i] = 3000 + (500 * i);
    }

    cout << "Days Worked\tSalary\n";
    cout << "--------------------------\n";

    for (int i = 0; i < 6; i++) {
        cout << daysWorked[i] << "\t\t" << salaries[i] << '\n';
    }

    return 0;
}*/