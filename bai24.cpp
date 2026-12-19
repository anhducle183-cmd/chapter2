#include <iostream>
using namespace std;

int main() {
    double R, E, S;
    cout << "Nhap chieu dai cua hang (feet): "; cin >> R;
    cout << "Nhap khoang trong cum cuoi tru (feet): "; cin >> E;
    cout << "Nhap khoang cach giua cac day leo (feet): "; cin >> S;

    int V = (R - 2 * E) / S;
    cout << "So luong nho phu hop trong hang: " << V << endl;
    return 0;
}
