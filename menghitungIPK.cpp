#include <iostream>
#include <vector>
using namespace std;

struct MataKuliah {
    string nama;
    float nilai;
    int sks;
};

float konversiNilai(float nilaiHuruf) {
    if (nilaiHuruf >= 85) return 4.0; // A
    if (nilaiHuruf >= 70) return 3.0; // B
    if (nilaiHuruf >= 60) return 2.0; // C
    if (nilaiHuruf >= 50) return 1.0; // D
    return 0.0; // E
}

int main() {
    int jumlahMataKuliah;
    cout << "Masukkan jumlah mata kuliah: ";
    cin >> jumlahMataKuliah;

    vector<MataKuliah> daftarMataKuliah(jumlahMataKuliah);

    for (int i = 0; i < jumlahMataKuliah; ++i) {
        cout << "\nMasukkan data untuk mata kuliah ke-" << i + 1 << ":\n";
        cout << "Nama Mata Kuliah: ";
        cin.ignore();
        getline(cin, daftarMataKuliah[i].nama);
        cout << "Nilai (dalam angka 0-100): ";
        cin >> daftarMataKuliah[i].nilai;
        cout << "SKS: ";
        cin >> daftarMataKuliah[i].sks;
    }

    float totalNilai = 0;
    int totalSKS = 0;

    for (const auto &mk : daftarMataKuliah) {
        float nilaiBobot = konversiNilai(mk.nilai) * mk.sks;
        totalNilai += nilaiBobot;
        totalSKS += mk.sks;
    }

    float ipk = totalNilai / totalSKS;

    cout << "\nTotal SKS: " << totalSKS;
    cout << "\nIPK Anda: " << ipk << endl;

    return 0;
}
