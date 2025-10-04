#include <iostream>
#include <cmath> 

using namespace std;

int main() {
    double alas, tinggi, sisiMiring, keliling;

    cout << "Masukkan panjang alas segitiga: ";
    cin >> alas;
    cout << "Masukkan panjang tinggi segitiga: ";
    cin >> tinggi;

    sisiMiring = sqrt((alas * alas) + (tinggi * tinggi));

    keliling = alas + tinggi + sisiMiring;

    cout << "Panjang sisi miring segitiga: " << sisiMiring << endl;
    cout << "Keliling segitiga: " << keliling << endl;

    return 0;
}