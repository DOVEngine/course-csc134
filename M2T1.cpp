// CSC 134
//M2T1
// Robert Dover
//12/06/2026

#include <iostream>
using namespace std;

int main()
{
    string name;
    int apples;
    double pricePerApple;
    double totalPrice;

    cout << "Please enter your name: ";
    cin >> name;

    cout << "Please enter the number of apples: ";
    cin >> apples;

    cout << "Please enter the price per apple: ";
    cin >> pricePerApple;

    totalPrice = apples * pricePerApple;

    cout << endl;
    cout << "Welcome to " << name << "'s apple orchard." << endl;
    cout << "We have " << apples << " apples in stock." << endl;
    cout << "Apples are currently $" << pricePerApple << " each." << endl;
    cout << "If you want them all, that will be $" << totalPrice << endl;

    return 0;
}