#include <iostream>
using namespace std;

int main()
{
    //full initialization
    float marks[2][3] = {1,2,3,4,5,6};
    //float mark[2][3] = {{1,2,3},{4,5,6}};

    cout <<" 2D Array size: " << sizeof(marks) << endl;
    cout <<" Row size: " << sizeof(marks[0]) << endl;

    for(int i = 0; i < 2; i++)
    {
        cout <<" Row " << i+1 <<" Elements: ";

        for(int j = 0; j < 3; j++)
        {
            cout << marks[i][j] << " ";

        }
        cout << endl;

    }

    //partial initialization
    int item[4][5] = {60,26,35,25,12};
    //int items[4][5] = {{60,25},{35},{25,12,50},{90}};

    for(int i = 0; i < 4; i++)
    {
        cout <<" Row " << i+1 <<" Elements: ";

        for(int j = 0; j < 5; j++)
        {
            cout << item[i][j] << " ";

        }
        cout << endl;

    }

    //omitting the row length
    int price[][5] = {{1,3},{2},{4,5,6,7},{8}};
    //int prices[][5] = {1,3,2,4,5,6,7,8};

    for(int i = 0; i < 4; i++)
    {
        cout <<" Row " << i+1 <<" Elements: ";

        for(int j = 0; j < 5; j++)
        {
            cout << price[i][j] << " ";

        }
        cout << endl;

    }

    return 0;
}
