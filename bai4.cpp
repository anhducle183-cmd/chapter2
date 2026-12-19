#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string t1, t2, t3;
    double m1, m2, m3;

    cout << "Nhap ten thang 1 va luong mua (inches): "; cin >> t1 >> m1;
    cout << "Nhap ten thang 2 va luong mua (inches): "; cin >> t2 >> m2;
    cout << "Nhap ten thang 3 va luong mua (inches): "; cin >> t3 >> m3;

    double tb = (m1 + m2 + m3) / 3.0;
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang " << t1 << ", " << t2 << ", va " << t3 << " la " << tb << " inches." << endl;
    return 0;
}
