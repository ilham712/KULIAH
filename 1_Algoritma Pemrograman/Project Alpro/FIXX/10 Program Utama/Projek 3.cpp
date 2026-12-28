#include <iostream>
using namespace std;

// Deklarasi fungsi proses hitung
void prosesHitung (float &jml, float &rerata);
float Rata2 (float jml, float elemen);

int main () {
	float jumlah;
	float rataRata;
	
	prosesHitung (jumlah, rataRata);
	
	cout << "Jumlah nilai: " << jumlah << endl;
	cout << "Rata-Rata nilai: " << rataRata << endl;
	
	return 0;
}
void prosesHitung (float &jml, float &rerata) {
	int data[10] = {2, 5, 1, 2, 4, 6, 3, 2, 7, 1};
	jml = 0;
	int elemen = 0;
	
	// Proses perhitungan jumlah dan elemen data yang memenuhi syarat
	for (int i = 0; i < 10; i++) {
		if (data[i] < 5 || data[i] >= 7) {
			jml = jml + data[i];
			elemen++;
		}
	}
	
	rerata = Rata2(jml, elemen);
	
	
}

float Rata2 (float jml, float elemen) {
	float rerata;
	if (elemen > 0) {
		rerata = jml / elemen;
	} else {
		rerata = 0.0; // Apabila jumlah elemen = 0 atau <0
	}
	return rerata;
}

