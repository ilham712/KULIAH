#include <iostream>
using namespace std;

float hitungBMI (float tinggi_cm, float berat_kg);
string cekKategoriBMI (float bmi);

const int maksOrang = 100;


int jumlahOrang;
string nama[maksOrang];
string kategori[maksOrang];
float tinggi[maksOrang];
float berat[maksOrang];
float BMI[maksOrang];

int main () {
	cout << "=== SELAMAT DATANG DI PROGRAM HITUNG BMI ===\n";
	cout << "Silakan masukkan jumlah orang: ";
	cin >> jumlahOrang;
	cout << endl;
	
	for (int i = 0; i < jumlahOrang; i++) {
		cout << "Data orang ke- " << i+1 << endl;
		cout << "Nama: "; 
		cin.ignore();
		getline(cin, nama[i]);
		cout << "Silakan masukkan tinggi badan (cm): ";
		cin >> tinggi[i];
		cout << "Silakan masukkan berat badan (kg): ";
		cin >> berat[i];
		cout << endl;
		BMI[i] = hitungBMI(tinggi[i], berat[i]);
		kategori[i] = cekKategoriBMI(BMI[i]);
	}
	
	cout << "=== HASIL PERHITUNGAN BMI ===\n\n";
	
	for (int i = 0; i < jumlahOrang; i++) {
		cout << "Nama: " << nama[i] << endl;
		cout << "Tinggi: " << tinggi[i] << endl;
		cout << "Berat: " << berat[i] << endl;
		cout << "BMI: " << BMI[i] << endl;
		cout << "Kategori: " << kategori[i] << endl;
		cout << "-----------------------------------\n\n";
	}
}

float hitungBMI (float tinggi_cm, float berat_kg) {
	float tinggi_m = tinggi_cm / 100.0;
	float bmi = berat_kg / (tinggi_m * tinggi_m);
	
	return bmi;
}

string cekKategoriBMI (float bmi) {
	string ktgri;
	if (bmi < 18.5) {
		ktgri = "Kurus";
		return ktgri;
	} else if (bmi >= 18.5 && bmi <= 24.9) {
		ktgri = "Normal";
		return ktgri;
	} else if (bmi >= 25 && bmi <= 29.9) {
		ktgri = "Overweight";
		return ktgri;
	} else {
		ktgri = "Obesitas";
		return ktgri;
	}
}
