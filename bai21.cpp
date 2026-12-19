#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    int soNguoi;
    double duongKinh;

    cout << "Nhap so nguoi tham du bua tiec: "; cin >> soNguoi;
    cout << "Nhap duong kinh loai pizza (inches): "; cin >> duongKinh;

    double banKinh = duongKinh / 2.0;
    double miengMoiPizza = (PI * pow(banKinh, 2)) / DIEN_TICH_MIENG;
    double tongMiengCan = soNguoi * 4.0;
    double soPizzaCanMua = ceil(tongMiengCan / miengMoiPizza);

    cout << "So luong pizza can mua: " << soPizzaCanMua << endl;
    return 0;
}
