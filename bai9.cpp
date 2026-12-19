#include <iostream>
using namespace std;

int main() {
    // 30 banh = 10 khau phan => 1 khau phan = 3 banh = 300 calories => 1 banh = 100 calories
    const double CALO_MOI_BANH = 100.0;
    int soBanhAn;

    cout << "Nhap so luong banh da an: ";
    cin >> soBanhAn;

    cout << "Tong so calories da tieu thu: " << soBanhAn * CALO_MOI_BANH << endl;
    return 0;
}
