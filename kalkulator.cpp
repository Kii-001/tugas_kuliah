#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;
    double result;

    cout << "Kalkulator Sederhana C++\n";
    cout << "Pilih operasi (+, -, *, /): ";
    cin >> op;

    cout << "Masukkan angka pertama: ";
    cin >> num1;
    cout << "Masukkan angka kedua: ";
    cin >> num2;

    switch (op) {
        case '+':
            result = num1 + num2;
            cout << "Hasil: " << result << endl;
            break;
        case '-':
            result = num1 - num2;
            cout << "Hasil: " << result << endl;
            break;
        case '*':
            result = num1 * num2;
            cout << "Hasil: " << result << endl;
            break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
                cout << "Hasil: " << result << endl;
            } else {
                cout << "Error: Pembagian dengan nol tidak diperbolehkan!" << endl;
            }
            break;
        default:
            cout << "Operasi tidak valid." << endl;
    }

    return 0;
}