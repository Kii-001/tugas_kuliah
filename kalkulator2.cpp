#include <iostream>
using namespace std;

int main() {
    int pilihan;
    double num1, num2, hasil;

    cout << "Pilih operasi yang diinginkan:" << endl;
    cout << "1. Tambah (+)" << endl;
    cout << "2. Kurang (-)" << endl;
    cout << "3. Kali (*)" << endl;
    cout << "4. Bagi (/)" << endl;
    cout << "5. Modulo (%)" << endl;
    cout << "Masukkan pilihan (1-5): ";
    cin >> pilihan;


    cout << "Masukkan angka pertama: ";
    cin >> num1;
    cout << "Masukkan angka kedua: ";
    cin >> num2;

    switch (pilihan) {
        case 1:
            hasil = num1 + num2;
            cout << "Hasil: " << num1 << " + " << num2 << " = " << hasil << endl;
            break;
        case 2:
            hasil = num1 - num2;
            cout << "Hasil: " << num1 << " - " << num2 << " = " << hasil << endl;
            break;
        case 3:
            hasil = num1 * num2;
            cout << "Hasil: " << num1 << " * " << num2 << " = " << hasil << endl;
            break;
        case 4:
            if (num2 != 0) {
                hasil = num1 / num2;
                cout << "Hasil: " << num1 << " / " << num2 << " = " << hasil << endl;
            } else {
                cout << "Error: Pembagian dengan nol tidak diperbolehkan." << endl;
            }
            break;
        case 5:
            if (static_cast<int>(num2) != 0) {
                hasil = static_cast<int>(num1) % static_cast<int>(num2);
                cout << "Hasil: " << static_cast<int>(num1) << " % " << static_cast<int>(num2) << " = " << hasil << endl;
            } else {
                cout << "Error: Modulo dengan nol tidak diperbolehkan." << endl;
            }
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
    }

    return 0;
}