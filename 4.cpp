#include <iostream>
using namespace std;
int main() {
 int n = 4; // Ubah nilai n untuk mengatur tinggi segitiga
 // Bagian segitiga naik
 for (int i = 1; i <= n; i++) {
 for (int j = 1; j <= i; j++) {
 cout << j << " ";
 }
 cout << endl;
 }
 // Bagian segitiga turun
 for (int i = n - 1; i >= 1; i--) {
 for (int j = 1; j <= i; j++) {
 cout << j << " ";
 }
 cout << endl;
 }
 cout << "0" << endl;
 return 0;
