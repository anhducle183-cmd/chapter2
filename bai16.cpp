#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double giaTriThuc, thueSuat;
    cout << "Nhap gia tri thuc cua tai san: $"; cin >> giaTriThuc;
    cout << "Nhap thue suat cho moi $100 gia tri danh gia: $"; cin >> thueSuat;

    double giaTriChiuThue = (giaTriThuc * 0.60) - 5000.0;
    double thueHangNam = (giaTriChiuThue / 100.0) * thueSuat;
    double thueHangQuy = thueHangNam / 4.0;

    cout << fixed << setprecision(2);
    cout << "Thue bat dong san hang nam: $" << thueHangNam << endl;
    cout << "Hoa don thue hang quy: $" << thueHangQuy << endl;
    return 0;
}
