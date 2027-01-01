#include <iostream>
using namespace std;

// Deklarasi fungsi banyak pecahan
void banyakPecahan (long &uang, const long pecahan[], int lembar[], int ukuran);

int main () { 
	const long pecahan[9] = {50000,20000,10000,5000,2000,1000,500,200,100};
	int lembar[9] = {0}; // Inisialisasi awal 0 untuk menghindari nilai sampah
	long uang;
	cout << "Jumlah Uang Kembali : Rp "; 
	cin >> uang; 
	cout << "Pecahan uang kembali: " << endl;
	
	banyakPecahan (uang, pecahan, lembar, 9);
	
	for (int i = 0; i < 9; i++) {
		cout << lembar[i] << " lembar " << pecahan[i] << endl;
	}
	if (uang > 0) {
		cout << "Sisa uang yang kurang dari 100: Rp " << uang;
	}
	
	return 0;
}


void banyakPecahan (long &uang, const long pecahan[], int lembar[], int ukuran) {
	// Proses pemisahan uang
	for (int i = 0; i < ukuran; i++) {
		if (uang >= pecahan[i]) {
		  lembar[i] = uang / pecahan[i];
		  uang = uang % pecahan[i];
		}
	}
}

