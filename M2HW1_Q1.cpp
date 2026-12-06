//CSC 134
//M2HW1 - Gold
//Robert Dover
//12/5/26

#include <iostream>
using namespace std;

int main()
{
    string name;
    double balance;
    double deposit;
    double withdrawal;
    double finalBalance;
    int accountNumber = 12345;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter starting balance: ";
    cin >> balance;

    cout << "Enter deposit amount: ";
    cin >> deposit;

    cout << "Enter withdrawal amount: ";
    cin >> withdrawal;

    finalBalance = balance + deposit - withdrawal;

    cout << endl;
    cout << "Name: " << name << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Final Balance: $" << finalBalance << endl;

    return 0;
}