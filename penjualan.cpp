#include <iostream>
#include <vector>
using namespace std;

struct Barang {
    string nama;
    double harga;
    int jumlah;
};

double hitungDiskon(double total) {
    if (total > 500000) {
        return total * 0.1; // Diskon 10%
    } else if (total > 200000) {
        return total * 0.05; // Diskon 5%
    } else {
        return 0; // Tidak ada diskon
    }
}

int main() {
    int n;
    cout << "Masukkan jumlah jenis barang: ";
    cin >> n;

    vector<Barang> daftarBarang(n);

    // Input data barang
    for (int i = 0; i < n; ++i) {
        cout << "\nMasukkan nama barang ke-" << i + 1 << ": ";
        cin >> daftarBarang[i].nama;
        cout << "Masukkan harga barang: ";
        cin >> daftarBarang[i].harga;
        cout << "Masukkan jumlah barang: ";
        cin >> daftarBarang[i].jumlah;
    }

    // Hitung total penjualan
    double totalPenjualan = 0;
    for (const auto &barang : daftarBarang) {
        totalPenjualan += barang.harga * barang.jumlah;
    }

    // Hitung diskon
    double diskon = hitungDiskon(totalPenjualan);
    double totalSetelahDiskon = totalPenjualan - diskon;

    // Output hasil
    cout << "\n===============================\n";
    cout << "Total Penjualan: Rp " << totalPenjualan << endl;
    cout << "Diskon: Rp " << diskon << endl;
    cout << "Total Setelah Diskon: Rp " << totalSetelahDiskon << endl;
    cout << "===============================\n";

    return 0;
}
