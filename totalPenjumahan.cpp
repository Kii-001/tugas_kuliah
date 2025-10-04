#include <iostream>
#include <vector>
using namespace std;

struct Barang {
    string nama;
    int jumlah;
    float harga;
};

int main() {
    int jumlahBarang;
    cout << "Masukkan jumlah jenis barang: ";
    cin >> jumlahBarang;

    vector<Barang> daftarBarang(jumlahBarang);

    for (int i = 0; i < jumlahBarang; ++i) {
        cout << "\nMasukkan data untuk barang ke-" << i + 1 << ":\n";
        cout << "Nama Barang: ";
        cin.ignore();
        getline(cin, daftarBarang[i].nama);
        cout << "Jumlah: ";
        cin >> daftarBarang[i].jumlah;
        cout << "Harga satuan: ";
        cin >> daftarBarang[i].harga;
    }

    float totalPenjualan = 0;

    for (const auto &barang : daftarBarang) {
        totalPenjualan += barang.jumlah * barang.harga;
    }

    float diskon = 0;
    if (totalPenjualan > 500000) {
        diskon = 0.10 * totalPenjualan;
    } else if (totalPenjualan > 200000) {
        diskon = 0.05 * totalPenjualan;
    }

    float totalAkhir = totalPenjualan - diskon;

    cout << "\nTotal penjualan sebelum diskon: Rp " << totalPenjualan;
    cout << "\nDiskon: Rp " << diskon;
    cout << "\nTotal yang harus dibayar: Rp " << totalAkhir << endl;

    return 0;
}
