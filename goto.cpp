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

double hitungIPK(int n, vector<double> &nilai, vector<int> &sks) {
    double totalNilai = 0;
    int totalSks = 0;
    for (int i = 0; i < n; ++i) {
        totalNilai += nilai[i] * sks[i];
        totalSks += sks[i];
    }
    return totalSks > 0 ? totalNilai / totalSks : 0;
}

int main() {
    menu:
    int pilihan;
    cout << "===============================\n";
    cout << "Menu Program:\n";
    cout << "1. Hitung IPK Mahasiswa\n";
    cout << "2. Hitung Total Penjualan dan Diskon\n";
    cout << "3. Keluar\n";
    cout << "===============================\n";
    cout << "Masukkan pilihan Anda: ";
    cin >> pilihan;

    switch (pilihan) {
        case 1: {
            int n;
            cout << "Masukkan jumlah mata kuliah: ";
            cin >> n;

            vector<double> nilai(n);
            vector<int> sks(n);

            for (int i = 0; i < n; ++i) {
                cout << "Masukkan nilai mata kuliah ke-" << i + 1 << ": ";
                cin >> nilai[i];
                cout << "Masukkan SKS mata kuliah ke-" << i + 1 << ": ";
                cin >> sks[i];
            }

            double ipk = hitungIPK(n, nilai, sks);
            cout << "\n===============================\n";
            cout << "IPK Mahasiswa: " << ipk << endl;
            cout << "===============================\n";
            goto menu;
        }
        case 2: {
            int n;
            cout << "Masukkan jumlah jenis barang: ";
            cin >> n;

            vector<Barang> daftarBarang(n);

            for (int i = 0; i < n; ++i) {
                cout << "\nMasukkan nama barang ke-" << i + 1 << ": ";
                cin >> daftarBarang[i].nama;
                cout << "Masukkan harga barang: ";
                cin >> daftarBarang[i].harga;
                cout << "Masukkan jumlah barang: ";
                cin >> daftarBarang[i].jumlah;
            }

            double totalPenjualan = 0;
            for (const auto &barang : daftarBarang) {
                totalPenjualan += barang.harga * barang.jumlah;
            }

            double diskon = hitungDiskon(totalPenjualan);
            double totalSetelahDiskon = totalPenjualan - diskon;

            cout << "\n===============================\n";
            cout << "Total Penjualan: Rp " << totalPenjualan << endl;
            cout << "Diskon: Rp " << diskon << endl;
            cout << "Total Setelah Diskon: Rp " << totalSetelahDiskon << endl;
            cout << "===============================\n";
            goto menu;
        }
        case 3: {
            cout << "Terima kasih telah menggunakan program ini.\n";
            return 0;
        }
        default: {
            cout << "Pilihan tidak valid. Silakan coba lagi.\n";
            goto menu;
        }
    }
}
