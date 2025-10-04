#include <iostream>
using namespace std;

int main() {
    int nilai;
    char grade;

    cout << "Masukkan nilai (0-100): ";
    cin >> nilai;

    if (nilai >= 80 && nilai <= 100) {
        grade = 'A';
    } else if (nilai >= 65 && nilai <= 79) {
        grade = 'B';
    } else if (nilai >= 50 && nilai <= 64) {
        grade = 'C';
    } else if (nilai >= 35 && nilai <= 49) {
        grade = 'D';
    } else if (nilai >= 0 && nilai <= 34) {
        grade = 'E';
    } else {
        cout << "Nilai yang dimasukkan tidak valid!" << endl;
        return 1;
    }

    cout << "Nilai huruf: " << grade << endl;

    return 0;
}