#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double DUONG_48 = 1.5, BO_48 = 1.0, BOT_48 = 2.75;
    int soBanh;
    cout << "Nhap so luong chiec banh muon lam: ";
    cin >> soBanh;

    double tiLe = static_cast<double>(soBanh) / 48.0;
    cout << fixed << setprecision(2);
    cout << "Can " << DUONG_48 * tiLe << " coc duong\n";
    cout << "Can " << BO_48 * tiLe << " coc bo\n";
    cout << "Can " << BOT_48 * tiLe << " coc bot\n";
    return 0;
}
