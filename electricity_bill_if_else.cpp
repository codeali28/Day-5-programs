// Write a C++ program to calculate the electricity bill 
// based on the number of units consumed using if-else statements.

#include <iostream>
using namespace std;
int main() {

    int units;
    float bill;

    cout << "Enter electricity units: ";
    cin >> units;

    if(units <= 100)
        bill = units * 5;
    else if(units <= 200)
        bill = units * 10;
    else if(units <= 300)
        bill = units * 15;
    else
        bill = units * 20;

    cout << "Total Electricity Bill = Rs " << bill;
    return 0;
}

