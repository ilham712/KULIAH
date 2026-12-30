#include <iostream>
using namespace std;

long long satuan;
string pilih;
bool exit1 = false;
void hitung(long long satuan){
	long long km, m, x, cm, cx, mx;
	cm = satuan/10;
	mx = satuan%10;
	m = cm/100;
	cx = cm%100;
	km = m/1000;
	x = m%1000;
	cout << satuan << " milimeter = " << km << " km, " << x << " m, " << cx << " cm, " << mx << " mm.\n";
}

int main()
{
	do{
		cout << "Masukkan angka (dalam milimeter): ";
		cin >> satuan;
		hitung(satuan);
		cout << "Hitung lagi? [y/n]? ";
		cin >> pilih;
		cout << endl;
		if(pilih=="n"||pilih=="N"){
			cout << "[Keluar]\n\nAnda telah keluar dari aplikasi ini.\nKetik tombol apapun untuk keluar.";
			exit1=true;
		}
	}while(exit1==false);
}
