//CSC 134
//M2HW1 - Gold
//Robert Dover
//12/5/26
//Question 2

#include <iostream>
using namespace std;

int main()
{
    const double COST_PER_FOOT = 0.30;
    const double CHARGE_PER_FOOT = 0.52;

    double length;
    double width;
    double height;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    cout << "Enter height: ";
    cin >> height;

    double volume = length * width * height;
    double cost = volume * COST_PER_FOOT;
    double charge = volume * CHARGE_PER_FOOT;
    double profit = charge - cost;

    cout << endl;
    cout << "Volume = " << volume << endl;
    cout << "Cost = $" << cost << endl;
    cout << "Charge = $" << charge << endl;
    cout << "Profit = $" << profit << endl;

    return 0;
}
