#include <iostream>
using namespace std;

int main () {
	int nilai[10];
	int i = 0;
	int tertinggi = 0;
	int jmltertinggi = 0;
	
	// Input nilai mahasiswa
	cout << "Silakan masukkan nilai 10 mahasiswa\n";
	while (i < 10) {
		cout << "Nilai mahasiswa ke- " << i+1 << ": ";
		cin >> nilai[i];
		i++;
	}
	
	// Mencari nilai tertinggi
	tertinggi = nilai[0];
	i = 1;
	while (i < 10) {
		if(nilai[i] > tertinggi) {
			tertinggi = nilai[i];
		}
		i++;
	}
	
	// Hitung jumlah mahasiswa yang mendapat nilai tertinggi
	i = 0;
	while (i < 10) {
		if (nilai[i] == tertinggi) {
			jmltertinggi++;
		}
		i++;
	}
	
	// Output nilai tertinggi dan jumlah mahasiswa yang mendapat nilai tertinggi
	cout << "Nilai tertinggi: " << tertinggi << endl;
	cout << "Banyaknya mahasiswa yang mendapat nilai tertinggi: " << jmltertinggi << endl;
	
	return 0;
}
