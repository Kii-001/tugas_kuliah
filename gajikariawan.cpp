#include <iostream>
#include <string>
using namespace std;

int main() {

    string namaKaryawan;
    string NIK;
    int jenisKelamin, statusPernikahan, kendaraan;
    double gajiPokok, uangMakan;

  
    cout << "Masukkan Nama Karyawan: ";
    getline(cin, namaKaryawan);  
    cout << "Masukkan NIK: ";
    cin >> NIK;
    cout << "Masukkan Jenis Kelamin [0=perempuan, 1=laki-laki]: ";
    cin >> jenisKelamin;
    cout << "Masukkan Status Pernikahan [0=single, 1=menikah]: ";
    cin >> statusPernikahan;
    cout << "Masukkan Kendaraan [0=motor, 1=mobil]: ";
    cin >> kendaraan;
    cout << "Masukkan Gaji Pokok: ";
    cin >> gajiPokok;
    cout << "Masukkan Uang Makan: ";
    cin >> uangMakan;

    double tunjangan = 0;
    if (jenisKelamin == 1 && statusPernikahan == 1) {
        tunjangan = 500;
    }

    double transport = 0;
    if (kendaraan == 1) {
        transport = 1000;
    } else if (kendaraan == 0) {
        transport = 500;
    }

    double gajiKotor = gajiPokok + tunjangan + uangMakan + transport;

    double pajak = 0.05 * gajiKotor;

    double gajiBersih = gajiKotor - pajak;

    cout << "\n===== Rincian Gaji Karyawan =====\n";
    cout << "Nama Karyawan   : " << namaKaryawan << endl;
    cout << "NIK             : " << NIK << endl;
    cout << "Gaji Pokok      : " << gajiPokok << endl;
    cout << "Uang Makan      : " << uangMakan << endl;
    cout << "Tunjangan       : " << tunjangan << endl;
    cout << "Transport       : " << transport << endl;
    cout << "Gaji Kotor      : " << gajiKotor << endl;
    cout << "Pajak           : " << pajak << endl;
    cout << "Gaji Bersih     : " << gajiBersih << endl;

    return 0;
}