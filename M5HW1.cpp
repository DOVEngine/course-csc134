#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void q1();
void q2();
void q3();
void q4();
void q5();

int main()
{
    int choice;

    do
    {
        cout << "\n----- MENU -----\n";
        cout << "1. Average Rainfall\n";
        cout << "2. Block Volume\n";
        cout << "3. Roman Numerals\n";
        cout << "4. Geometry Calculator\n";
        cout << "5. Distance Traveled\n";
        cout << "6. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        if (choice == 1)
        {
            q1();
        }
        else if (choice == 2)
        {
            q2();
        }
        else if (choice == 3)
        {
            q3();
        }
        else if (choice == 4)
        {
            q4();
        }
        else if (choice == 5)
        {
            q5();
        }
        else if (choice == 6)
        {
            cout << "Goodbye!\n";
        }
        else
        {
            cout << "Invalid choice.\n";
        }

    } while (choice != 6);

    return 0;
}

void q1()
{
    string month1, month2, month3;
    double rain1, rain2, rain3;

    cout << "Enter month: ";
    cin >> month1;
    cout << "Enter rainfall for " << month1 << ": ";
    cin >> rain1;

    cout << "Enter month: ";
    cin >> month2;
    cout << "Enter rainfall for " << month2 << ": ";
    cin >> rain2;

    cout << "Enter month: ";
    cin >> month3;
    cout << "Enter rainfall for " << month3 << ": ";
    cin >> rain3;

    double average = (rain1 + rain2 + rain3) / 3.0;

    cout << fixed << setprecision(2);
    cout << "The average rainfall for "
         << month1 << ", "
         << month2 << ", and "
         << month3 << " is "
         << average << " inches.\n";
}

void q2()
{
    double width, length, height;

    cout << "Enter width: ";
    cin >> width;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter height: ";
    cin >> height;

    if (width <= 0 || length <= 0 || height <= 0)
    {
        cout << "All sides must be greater than zero.\n";
    }
    else
    {
        double volume = width * length * height;
        cout << "Volume = " << volume << endl;
    }
}

void q3()
{
    int num;

    cout << "Enter a number (1-10): ";
    cin >> num;

    if (num < 1 || num > 10)
    {
        cout << "Number must be between 1 and 10.\n";
    }
    else if (num == 1)
        cout << "I\n";
    else if (num == 2)
        cout << "II\n";
    else if (num == 3)
        cout << "III\n";
    else if (num == 4)
        cout << "IV\n";
    else if (num == 5)
        cout << "V\n";
    else if (num == 6)
        cout << "VI\n";
    else if (num == 7)
        cout << "VII\n";
    else if (num == 8)
        cout << "VIII\n";
    else if (num == 9)
        cout << "IX\n";
    else if (num == 10)
        cout << "X\n";
}

void q4()
{
    int choice;

    cout << "\nGeometry Calculator\n";
    cout << "1. Area of Circle\n";
    cout << "2. Area of Rectangle\n";
    cout << "3. Area of Triangle\n";
    cout << "4. Quit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        double radius;

        cout << "Enter radius: ";
        cin >> radius;

        if (radius < 0)
        {
            cout << "The radius cannot be less than zero.\n";
        }
        else
        {
            cout << "Area = "
                 << 3.14159 * radius * radius
                 << endl;
        }
    }
    else if (choice == 2)
    {
        double length, width;

        cout << "Enter length: ";
        cin >> length;

        cout << "Enter width: ";
        cin >> width;

        if (length < 0 || width < 0)
        {
            cout << "Only enter positive values.\n";
        }
        else
        {
            cout << "Area = "
                 << length * width
                 << endl;
        }
    }
    else if (choice == 3)
    {
        double base, height;

        cout << "Enter base: ";
        cin >> base;

        cout << "Enter height: ";
        cin >> height;

        if (base < 0 || height < 0)
        {
            cout << "Only enter positive values for base and height.\n";
        }
        else
        {
            cout << "Area = "
                 << base * height * 0.5
                 << endl;
        }
    }
    else if (choice == 4)
    {
        return;
    }
    else
    {
        cout << "The valid choices are 1 through 4.\n";
    }
}

void q5()
{
    double speed;
    int hours;

    cout << "What is the speed of the vehicle in mph? ";
    cin >> speed;

    if (speed < 0)
    {
        cout << "Speed cannot be negative.\n";
        return;
    }

    cout << "How many hours has it traveled? ";
    cin >> hours;

    if (hours < 1)
    {
        cout << "Time must be at least 1 hour.\n";
        return;
    }

    cout << "\nHour\tDistance Traveled\n";
    cout << "------------------------\n";

    for (int i = 1; i <= hours; i++)
    {
        cout << i << "\t" << speed * i << endl;
    }
}