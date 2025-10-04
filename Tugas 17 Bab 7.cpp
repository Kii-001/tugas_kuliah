







#include <iostream>
using namespace std;

int main(){
int pil,a,b,c,jawab;

menu:
cout<<"MENU :";
cout<<"\n[1] Tambah";
cout<<"\n[2] Keluar";

cout<<"\nInput pilihan : ";
cin>>pil;

if(pil==1)
 {
 	cout<<"input angka 1 : ";cin>>a;
 	cout<<"input angka 2 : ";cin>>b;
 	c=a+b;
 	cout<<"Hasil jumlahnya : "<<c;
 	cout<<"\nIngin kembali ke menu ?";cin>>jawab;
 	if(jawab==1)
 	  {
 	  	goto menu;
	   }
   else if(jawab==0)
		cout<<"Makasih";
}
else
 cout<<"\nTerima kasih\n";
return 0;}
