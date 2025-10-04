
#include <iostream>
using namespace std;

int main() {
    double hargaMotor, lamaKredit, hargaPokok, bunga, cicilan, totalHargaMotor, keuntunganDealer;

    cout << "Masukkan harga motor: ";
    cin >> hargaMotor;

    cout << "Masukkan lama kredit (dalam bulan): ";
    cin >> lamaKredit;

    hargaPokok = hargaMotor / lamaKredit;

    bunga = hargaPokok * 0.1;

    cicilan = hargaPokok + bunga;

    totalHargaMotor = cicilan * lamaKredit;

    keuntunganDealer = totalHargaMotor - hargaMotor;

    cout << "Harga pokok per bulan: " << hargaPokok << endl;
    cout << "Bunga per bulan: " << bunga << endl;
    cout << "Cicilan per bulan: " << cicilan << endl;
    cout << "Total harga motor setelah kredit: " << totalHargaMotor << endl;
    cout << "Keuntungan dealer: " << keuntunganDealer << endl;

    return 0;
}