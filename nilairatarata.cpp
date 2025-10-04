#include <iostream>
using namespace std;

int main() {
    double nilaiPraktikum, nilaiTeori, nilaiTugas, nilaiRataRata;

    cout << "Masukkan nilai Praktikum: ";
    cin >> nilaiPraktikum;

    cout << "Masukkan nilai Teori: ";
    cin >> nilaiTeori;

    cout << "Masukkan nilai Tugas dan Final Project: ";
    cin >> nilaiTugas;

    nilaiRataRata = (nilaiPraktikum * 0.4) + (nilaiTeori * 0.4) + (nilaiTugas * 0.2);

    cout << "Nilai rata-rata: " << nilaiRataRata << endl;

    return 0;
}