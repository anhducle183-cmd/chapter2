#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double principal, rate;
    int t;

    cout << "Nhap tien goc (Principal): "; cin >> principal;
    cout << "Nhap lai suat nam (%): "; cin >> rate;
    cout << "Nhap so lan tinh lai gop trong nam: "; cin >> t;

    double r = rate / 100.0;
    double amount = principal * pow(1 + r / t, t);
    double interest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "\nInterest Rate:      " << setw(8) << rate << "%" << endl;
    cout << "Times Compounded:   " << setw(9) << t << endl;
    cout << "Principal:         $" << setw(9) << principal << endl;
    cout << "Interest:          $" << setw(9) << interest << endl;
    cout << "Amount in Savings: $" << setw(9) << amount << endl;
    return 0;
}
