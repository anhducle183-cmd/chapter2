#include <iostream>
using namespace std;

int main() {
    double gallons, miles, mpg;
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam xe co the di khi do day xang: ";
    cin >> miles;

    mpg = miles / gallons;
    cout << "So dam tren moi gallon xang la: " << mpg << endl;
    return 0;
}
