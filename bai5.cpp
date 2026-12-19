#include <iostream>
using namespace std;

int main() {
    int nam, nu;
    cout << "Nhap so luong nam: "; cin >> nam;
    cout << "Nhap so luong nu: "; cin >> nu;

    int tong = nam + nu;
    double tiLeNam = (static_cast<double>(nam) / tong) * 100;
    double tiLeNu = (static_cast<double>(nu) / tong) * 100;

    cout << "Ti le nam: " << tiLeNam << "%" << endl;
    cout << "Ti le nu: " << tiLeNu << "%" << endl;
    return 0;
}
