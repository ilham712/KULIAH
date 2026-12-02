#include <iostream>
using namespace std;

float hitung_rata2 (int n, float elemen[]);

int main () { 
	int jmlelemen;
	
	
	cout << "Masukkan jumlah elemen array: ";
	cin >> jmlelemen;
	
	float elemen[jmlelemen];
	
	cout << "Masukkan " << jmlelemen << " elemen array " << endl;
	for (int i = 0; i < jmlelemen; i++) {
		cout << "Array ke- " << i+1 << ": ";
		cin >> elemen[i];
	}
	
	float rata_rata = hitung_rata2(jmlelemen, elemen);
	
	cout << "Rata-Rata nilai array adalah: " << rata_rata << endl;
	
	return 0;
}

float hitung_rata2 (int n, float elemen[]) {
	float rerata;
	float hasiljmlelemen = 0;
	for (int i = 0; i < n; i++) {
		hasiljmlelemen += elemen[i];
	}
	rerata = hasiljmlelemen / n;
	
	return rerata;
}
