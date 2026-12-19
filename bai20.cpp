#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    double duongKinh;

    cout << "Nhap duong kinh chiec pizza (inches): ";
    cin >> duongKinh;

    double banKinh = duongKinh / 2.0;
    double dienTichPizza = PI * pow(banKinh, 2);
    double soMieng = dienTichPizza / DIEN_TICH_MIENG;

    cout << fixed << setprecision(1);
    cout << "So luong mieng cat nen thuc hien: " << soMieng << endl;
    return 0;
}
