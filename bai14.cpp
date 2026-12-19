#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string thang;
    int nam;
    double tongThu;

    cout << "Nhap thang: "; cin >> thang;
    cout << "Nhap nam: "; cin >> nam;
    cout << "Nhap tong so tien thu duoc: "; cin >> tongThu;

    double doanhThu = tongThu / 1.06;
    double thueQuan = doanhThu * 0.02;
    double thueTieuBang = doanhThu * 0.04;
    double tongThue = thueQuan + thueTieuBang;

    cout << fixed << setprecision(2);
    cout << "\nMonth: " << thang << " " << nam << endl;
    cout << "--------------------\n";
    cout << "Total Collected:  $ " << setw(9) << tongThu << endl;
    cout << "Sales:            $ " << setw(9) << doanhThu << endl;
    cout << "County Sales Tax: $ " << setw(9) << thueQuan << endl;
    cout << "State Sales Tax:  $ " << setw(9) << thueTieuBang << endl;
    cout << "Total Sales Tax:  $ " << setw(9) << tongThue << endl;
    return 0;
}
