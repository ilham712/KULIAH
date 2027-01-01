#include <iostream>
using namespace std;

int s;
string pilih;
bool exit1 = false;
void hitung(int s){
	int h, m, mx, sx;
	m = s/60;
	sx = s%60;
	h = m/60;
	mx = m%60;
	cout << s << " detik = " << h << " jam, " << mx << " menit, " << sx << " detik";
}

int main(){
	do{
		cout << "Masukkan angka (dalam detik): ";
		cin >> s;
		hitung(s);
		cout << "\nHitung lagi? [y/n]? ";
		cin >> pilih;
		cout << endl;
		if(pilih=="n"||pilih=="N"){
			cout << "[Keluar]\n\nAnda telah keluar dari aplikasi ini.\nKetik tombol apapun untuk keluar.";
			exit1=true;
		}
	}while(exit1==false);
}
