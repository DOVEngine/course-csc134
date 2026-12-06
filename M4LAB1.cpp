//CSC 134
//M4LAB1
//Robert Dover
//12/6/26
//Draw a block of stars

#include <iostream>
using namespace std;

int main()
{
    int width;
    int height;

    cout << "Enter width: ";
    cin >> width;

    cout << "Enter height: ";
    cin >> height;

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}