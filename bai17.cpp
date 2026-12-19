#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

int main() {
    srand(time(0));
    int num1 = rand() % 900 + 100;
    int num2 = rand() % 900 + 100;

    cout << setw(5) << num1 << endl;
    cout << "+" << setw(4) << num2 << endl;
    cout << "-----" << endl;

    cout << "Nhan Enter de kiem tra dap an...";
    cin.get();

    cout << setw(5) << num1 << endl;
    cout << "+" << setw(4) << num2 << endl;
    cout << "-----" << endl;
    cout << setw(5) << (num1 + num2) << endl;
    return 0;
}
