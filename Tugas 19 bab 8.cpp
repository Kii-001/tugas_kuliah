
#include <iostream>
using namespace std;

int main() {
 int x,*y;
 char *judul="PENGGUNAAN POINTER";
 
 y=&x;
 x=5;
 
 cout<<judul<<endl;
 cout<<"Nilai x = "<<x;
 cout<<"\nAlamat memori x = "<<&x;
 cout<<"\n\nNilai y = "<<*y;
 cout<<"\nAlamat memori y = "<<*y;
 
return 0;}
