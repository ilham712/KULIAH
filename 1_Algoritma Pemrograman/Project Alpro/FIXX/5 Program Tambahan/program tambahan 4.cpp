#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

int a = 0, n, t;
bool exit1=false;
string pilih;
int main(){
	do{
		system("cls");
		a = 0;
		n = rand() % 101;
		cout << "[Tebak Angka C++]" << endl << endl;
		do{
			cout << "Masukkan tebakan angka (1-100): ";
			cin >> t;
			a += 1;
			if(t<n){
				cout << "Aku lebih besar daripada " << t << ". Coba lagi!" << endl << endl;
			}else if(t>n){
				cout << "Aku lebih kecil daripada " << t << ". Coba lagi!" << endl << endl;
			}else{
				cout << "Benar sekali! Aku adalah " << n << " dan anda telah menebak sebanyak " << a << " kali!" << endl << endl;
			}
		}while(t!=n);
		cout << "Mau lagi? (y/n): ";
		cin >> pilih;
		if(pilih=="N"||pilih=="n"){
			exit1=true;
		};
	}while(exit1==false);
}
