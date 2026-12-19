#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double vay, baoHiem, xang, dau, lop, baoDuong;
    cout << "Nhap chi phi hang thang cho:\n";
    cout << "- Thanh toan khoan vay: "; cin >> vay;
    cout << "- Bao hiem: "; cin >> baoHiem;
    cout << "- Xang: "; cin >> xang;
    cout << "- Dau: "; cin >> dau;
    cout << "- Lop: "; cin >> lop;
    cout << "- Bao duong: "; cin >> baoDuong;

    double tongThang = vay + baoHiem + xang + dau + lop + baoDuong;
    double tongNam = tongThang * 12;

    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: $" << tongThang << endl;
    cout << "Tong chi phi hang nam: $" << tongNam << endl;
    return 0;
}
