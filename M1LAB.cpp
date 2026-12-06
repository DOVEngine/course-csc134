// CSC 134
// M1LAB
// Robert Dover
// 12/5/2026

#include <iostream>
using namespace std;

int main()
{
    // This program will simulate an apple orchard.

    // The owner's name
    string name = "Jane Smith";

    // Number of apples owned
    int apples = 100;

    // Price per apple
    double pricePerApple = 0.25;

    // Calculate total price
    double totalPrice = apples * pricePerApple;

    // Print information about the orchard
    cout << "Welcome to " << name;
    cout << "'s apple orchard." << endl;

    cout << "We have " << apples;
    cout << " apples in stock." << endl;

    cout << "Apples are currently $";
    cout << pricePerApple << " each." << endl;

    cout << "If you want them all, that will be $";
    cout << totalPrice << endl;

    return 0;
}