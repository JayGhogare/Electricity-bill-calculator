#include <iostream>
using namespace std;

int main() {
    int units;
    float bill;

    cout << "Enter units: ";
    cin >> units;

    bill = (units <= 100) ? units * 5 : units * 8;

    cout << "Electricity Bill = " << bill;

    return 0;
}
