#include <iostream>
using namespace std;

int main() {
    const double TRONG_LUONG_VAT = 12.5;
    double palletTrong, palletDay;

    cout << "Nhap trong luong pallet (pound): "; cin >> palletTrong;
    cout << "Nhap tong trong luong pallet co vat dung (pound): "; cin >> palletDay;

    int soVatDung = (palletDay - palletTrong) / TRONG_LUONG_VAT;
    cout << "So luong vat dung tren pallet la: " << soVatDung << endl;
    return 0;
}
