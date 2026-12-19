#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double loan, annualRate;
    int n;

    cout << "Nhap so tien vay: "; cin >> loan;
    cout << "Nhap lai suat hang nam (%): "; cin >> annualRate;
    cout << "Nhap so lan thanh toan (thang): "; cin >> n;

    double monthlyRatePercent = annualRate / 12.0;
    double rate = monthlyRatePercent / 100.0;
    double temp = pow(1 + rate, n);
    double payment = ((rate * temp) / (temp - 1)) * loan;
    double paidBack = payment * n;
    double interestPaid = paidBack - loan;

    cout << fixed << setprecision(2);
    cout << "\nLoan Amount:           $" << setw(9) << loan << endl;
    cout << "Monthly Interest Rate: " << setw(9) << monthlyRatePercent << "%" << endl;
    cout << "Number of Payments:    " << setw(10) << n << endl;
    cout << "Monthly Payment:       $" << setw(9) << payment << endl;
    cout << "Amount Paid Back:      $" << setw(9) << paidBack << endl;
    cout << "Interest Paid:         $" << setw(9) << interestPaid << endl;
    return 0;
}
