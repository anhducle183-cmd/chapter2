#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollars;

    cout << "Nhap so tien U.S. Dollar: ";
    cin >> dollars;

    cout << fixed << showpoint << setprecision(2);
    cout << "Japanese Yen: " << dollars * YEN_PER_DOLLAR << endl;
    cout << "Euros: " << dollars * EUROS_PER_DOLLAR << endl;
    return 0;
}
