#include <iostream>
#include <string>

using namespace std;

int main() {
    // Deklarasi variabel
    string nimSiswa, namaSiswa;
    float nilaiTugas1, nilaiTugas2, nilaiTugas3, rataRata;

    // Tampilan layar masukkan
    cout << "PROGRAM HITUNG NILAI RATA-RATA\n";
    cout << "\nNim Siswa\t:\t";
    getline(cin, nimSiswa); // Menggunakan getline untuk input string
    cout << "Nama Siswa\t:\t";
    getline(cin, namaSiswa);
    cout << "Nilai Tugas I\t:\t";
    cin >> nilaiTugas1;
    cout << "Nilai Tugas II\t:\t";
    cin >> nilaiTugas2;
    cout << "Nilai Tugas III\t:\t";
    cin >> nilaiTugas3;

    // Menghitung rata-rata
    rataRata = (nilaiTugas1 + nilaiTugas2 + nilaiTugas3) / 3;

    // Tampilan layar keluaran
    cout << "\nNim\t:\t" << nimSiswa;
    cout << "\nSiswa yang bernama \"" << namaSiswa << "\"";
    cout << "\nmemperoleh nilai rata-rata \t:\t" << rataRata << " dari hasil tugas yang diikutinya.";

    return 0;
}
