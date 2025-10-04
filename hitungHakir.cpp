#include <iostream>
#include <string>

using namespace std;

int main() {
    // Deklarasi variabel
    string namaSiswa;
    float nilaiKeaktifan, nilaiTugas, nilaiUjian;
    float nilaiMurniKeaktifan, nilaiMurniTugas, nilaiMurniUjian, nilaiAkhir;

    // Tampilan layar masukkan
    cout << "PROGRAM HITUNG NILAI AKHIR\n";
    cout << "\nNama Siswa\t:\t";
    getline(cin, namaSiswa);
    cout << "Nilai Keaktifan\t:\t";
    cin >> nilaiKeaktifan;
    cout << "Nilai Tugas\t:\t";
    cin >> nilaiTugas;
    cout << "Nilai Ujian\t:\t";
    cin >> nilaiUjian;

    // Menghitung nilai murni
    nilaiMurniKeaktifan = nilaiKeaktifan * 0.20;
    nilaiMurniTugas = nilaiTugas * 0.30;
    nilaiMurniUjian = nilaiUjian * 0.50;

    // Menghitung nilai akhir
    nilaiAkhir = nilaiMurniKeaktifan + nilaiMurniTugas + nilaiMurniUjian;

    // Tampilan layar keluaran
    cout << "\nNama Siswa\t:\t" << namaSiswa;
    cout << "\nNilai Murni Keaktifan\t:\t" << nilaiMurniKeaktifan;
    cout << "\nNilai Murni Tugas\t:\t" << nilaiMurniTugas;
    cout << "\nNilai Murni Ujian\t:\t" << nilaiMurniUjian;
    cout << "\nNilai Akhir\t:\t" << nilaiAkhir;

    return 0;
}
