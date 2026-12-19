#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    const double GIA_NGUOI_LON = 10.0, GIA_TRE_EM = 6.0;
    string tenPhim;
    int veLon, veTre;

    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon: "; cin >> veLon;
    cout << "Nhap so ve tre em: "; cin >> veTre;

    double tongDoanhThu = veLon * GIA_NGUOI_LON + veTre * GIA_TRE_EM;
    double phongVe = tongDoanhThu * 0.20;
    double nhaPhanPhoi = tongDoanhThu - phongVe;

    cout << fixed << setprecision(2);
    cout << "Ten phim: " << tenPhim << endl;
    cout << "Tong doanh thu: $" << tongDoanhThu << endl;
    cout << "Tien giu lai phong ve: $" << phongVe << endl;
    cout << "Tien chuyen nha phan phoi: $" << nhaPhanPhoi << endl;
    return 0;
}
