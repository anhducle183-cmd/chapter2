#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double giaTriThuc;
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> giaTriThuc;

    double giaTriDanhGia = giaTriThuc * 0.60;
    double thueTaiSan = (giaTriDanhGia / 100.0) * 0.75;

    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Thue tai san: $" << thueTaiSan << endl;
    return 0;
}
