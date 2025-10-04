#include <iostream>
using namespace std;

int main() {
    int jumlah = 0; 
    int n = 10;     

    cout << "Deret bilangan genap: ";
    for (int i = 1; i <= n; i++) {
        int bilanganGenap = 2 * i; 
        jumlah += bilanganGenap;   
        cout << bilanganGenap;     
        if (i < n) {
            cout << "+";           
        }
    }

    cout << " = " << jumlah << endl;

    return 0;
}