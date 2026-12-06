//CSC 134
//M2HW1 - Gold
//Robert Dover
//12/5/26
//Question 3

#include <iostream>
using namespace std;

int main()
{
    int pizzas;
    int slicesPerPizza;
    int visitors;

    cout << "How many pizzas? ";
    cin >> pizzas;

    cout << "How many slices per pizza? ";
    cin >> slicesPerPizza;

    cout << "How many visitors? ";
    cin >> visitors;

    int totalSlices = pizzas * slicesPerPizza;
    int slicesEaten = visitors * 3;
    int leftoverSlices = totalSlices - slicesEaten;

    cout << "Leftover slices = "
         << leftoverSlices << endl;

    return 0;
}