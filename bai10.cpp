#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double chiPhiThayThe;
    cout << "Nhap chi phi thay the toa nha: ";
    cin >> chiPhiThayThe;

    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu nen mua: $" << chiPhiThayThe * 0.80 << endl;
    return 0;
}
