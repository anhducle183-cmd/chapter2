#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double rad;
    cout << "Nhap goc (radians): ";
    cin >> rad;

    cout << fixed << setprecision(4);
    cout << "Sine:    " << sin(rad) << endl;
    cout << "Cosine:  " << cos(rad) << endl;
    cout << "Tangent: " << tan(rad) << endl;
    return 0;
}
