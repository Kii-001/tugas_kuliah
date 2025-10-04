#include <iostream>
using namespace std;

int main() {
   
    double pendapatan, komisi, uangJasa, totalKomisi;

    cout << "Masukkan pendapatan hari ini (Rp): ";
    cin >> pendapatan;

    if (pendapatan > 5000000) {
        uangJasa = 30000;
        komisi = 0.20 * pendapatan;
    } else if (pendapatan > 2000000) {
        uangJasa = 200000;
        komisi = 0.15 * pendapatan;
    } else if (pendapatan >= 0) {
        uangJasa = 1000000;
        komisi = 0.10 * pendapatan;
    } else {
        cout << "Pendapatan tidak valid!" << endl;
        return 1;
    }

    totalKomisi = uangJasa + komisi;
    cout << "Uang jasa: Rp " << uangJasa << endl;
    cout << "Komisi: Rp " << komisi << endl;
    cout << "Total komisi yang diterima: Rp " << totalKomisi << endl;
    return 0;
}