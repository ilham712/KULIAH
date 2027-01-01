#include <iostream>
using namespace std;
#define PHI 3.14

// Deklarasi function hitung luas Bangun Datar
float hitung_luasPersegi (float s);
float hitung_luasPersegiPanjang (float p, float l);
float hitung_luasSegitiga (float a, float t);
float hitung_luasLingkaran (float r);
float hitung_luasJajarGenjang (float a, float t);
float hitung_luasBelahKetupat (float d1, float d2);
float hitung_luasLayang2 (float d1, float d2);
float hitung_luasTrapesium (float a1, float a2, float t);

// Deklarasi function hitung Volume Bangun Ruang
float hitung_volumeKubus (float s);
float hitung_volumeBalok (float p, float l, float t);
float hitung_volumeTabung (float r, float t);
float hitung_volumeBola (float r);
float hitung_volumeKerucut (float r, float t);
float hitung_volumeLimasSegitiga (float lsSegitiga, float t);
float hitung_volumeLimasSegiempat (float p, float l, float t);
float hitung_volumePrismaSegitiga (float lsSegitiga, float t);
int main () {
	string nama;
	int nim;
	int pilih, pilihLuas, pilihVolume;
	
	float Luas, Volume;
	float sisi;
	float panjang, lebar;
	float alas, tinggi;
	float jari_jari;
	float diagonal1, diagonal2;
	float a1_trapesium, a2_trapesium;
	float luasSegitiga;
	
	string ulang;
	
	cout << "Nama = ";
	getline(cin, nama);
	cout << "Nim = ";
	cin >> nim;
	system("cls");
	
	do {
		do {
			cout << "Nama = " << nama << endl;
			cout << "Nim = " << nim << endl;
			cout << "=====PROGRAM MENGHITUNG LUAS BANGUN DATAR ATAU VOLUME BANGUN RUANG=====\n";
			cout << "1. Luas Bangun Datar\n";
			cout << "2. Volume Bangun Ruang\n";
			cout << "Pilih (1/2) = ";
			cin >> pilih;
			system("cls");
		
			if (pilih == 1){
				cout << "Nama = " << nama << endl;
				cout << "Nim = " << nim << endl;
				cout << "\n===Mengitung Luas Bangun Datar===\n";
				cout << "1. Persegi\n";
				cout << "2. Persegi Panjang\n";
				cout << "3. Segitiga\n";
				cout << "4. Lingkaran\n";
				cout << "5. Jajar Genjang\n";
				cout << "6. Belah Ketupat\n";
				cout << "7. Layang-Layang\n";
				cout << "8. Trapesium\n";
				cout << "Pilih Bangun Datar yang mau dihitung = ";
				cin >> pilihLuas;
				cout << endl;
				
				switch (pilihLuas) {
					case 1:
						cout << "===Menghitung Luas Persegi===\n";
						cout << "Masukkan Sisi Persegi = ";
						cin >> sisi;
					
						Luas = hitung_luasPersegi (sisi);
						cout << "Luas Persegi = " << Luas << endl;
						break;
					case 2:
						cout << "===Menghitung Luas Persegi Persegi===\n";
						cout << "Masukkan Panjang Persegi Panjang = ";
						cin >> panjang;
						cout << "Masukkan Lebar Persegi Panjang = ";
						cin >> lebar;
					
						Luas = hitung_luasPersegiPanjang (panjang, lebar);
						cout << "Luas Persegi Panjang = " << Luas << endl;
						break;
					case 3:
						cout << "===Menghitung Luas Segitiga===\n";
						cout << "Masukkan Alas Segitiga = ";
						cin >> alas;
						cout << "Masukkan Tinggi Segitiga = ";
						cin >> tinggi;
					
						Luas = hitung_luasSegitiga (alas, tinggi);
						cout << "Luas Segitiga = " << Luas << endl;
						break;
					case 4:
						cout << "===Menghitung Luas Lingkaran===\n";
						cout << "Masukkan Jari-Jari Lingkaran = ";
						cin >> jari_jari;
					
						Luas = hitung_luasLingkaran (jari_jari);
						cout << "Luas Lingkaran = " << Luas << endl;
						break;
					case 5:
						cout << "===Menghitung Luas Jajar Genjang===\n";
						cout << "Masukkan Alas Jajar Genjang = ";
						cin >> alas;
						cout << "Masukkan Tinggi Jajar Genjang = ";
						cin >> tinggi;
					
						Luas = hitung_luasJajarGenjang (alas, tinggi);
						cout << "Luas Jajar Genjang = " << Luas << endl;
						break;
					case 6:
						cout << "===Menghitung Luas Belah Ketupat===\n";
						cout << "Masukkan Diagonal 1 Belah Ketupat = ";
						cin >> diagonal1;
						cout << "Masukkan Diagonal 2 Belah Ketupat = ";
						cin >> diagonal2;
					
						Luas = hitung_luasBelahKetupat (diagonal1, diagonal2);
						cout << "Luas Belah Ketupat = " << Luas << endl;
						break;
					case 7:
						cout << "===Menghitung Luas Layang-Layang===\n";
						cout << "Masukkan Diagonal 1 Layang-Layang = ";
						cin >> diagonal1;
						cout << "Masukkan Diagonal 2 Layang-Layang = ";
						cin >> diagonal2;
					
						Luas = hitung_luasLayang2 (diagonal1, diagonal2);
						cout << "Luas Layang-Layang = " << Luas << endl;
						break;
					case 8:
						cout << "===Menghitung Luas Trapesium===\n";
						cout << "Masukkan Sisi A1 Trapesium = ";
						cin >> a1_trapesium;
						cout << "Masukkan Sisi A2 Trapesium = ";
						cin >> a2_trapesium;
						cout << "Masukkan Sisi Tinggi Trapesium = ";
						cin >> tinggi;
					
						Luas = hitung_luasTrapesium (a1_trapesium, a2_trapesium, tinggi);
						cout << "Luas Trapesium = " << Luas << endl;
						break;
						
					default:
						system("cls");
						
				}
			} else if (pilih == 2) {
				cout << "Nama = " << nama << endl;
				cout << "Nim = " << nim << endl;
				cout << "\n===Mengitung Volume Bangun Ruang===\n";
				cout << "1. Kubus\n";
				cout << "2. Balok\n";
				cout << "3. Tabung\n";
				cout << "4. Bola\n";
				cout << "5. Kerucut\n";
				cout << "6. Limas Segitiga\n";
				cout << "7. Limas Segiempat\n";
				cout << "8. Prisma Segitiga\n";
				cout << "Pilih Bangun Ruang yang mau dihitung = ";
				cin >> pilihVolume;
				cout << endl;
				
				
				switch (pilihVolume) {
					case 1:
						cout << "===Menghitung Volume Kubus===\n";
						cout << "Masukkan Sisi Kubus = ";
						cin >> sisi;
					
						Volume = hitung_volumeKubus (sisi);
						cout << "Volume Kubus = " << Volume << endl;
						break;
					case 2:
						cout << "===Menghitung Volume Balok===\n";
						cout << "Masukkan Panjang Balok = ";
						cin >> panjang;
						cout << "Masukkan Lebar Balok = ";
						cin >> lebar;
						cout << "Masukkan Tinggi Balok = ";
						cin >> tinggi;
					
						Volume = hitung_volumeBalok (panjang, lebar, tinggi);
						cout << "Volume Balok = " << Volume << endl;
						break;
					case 3:
						cout << "===Menghitung Volume Tabung===\n";
						cout << "Masukkan Jari-Jari Tabung = ";
						cin >> jari_jari;
						cout << "Masukkan Tinggi Tabung = ";
						cin >> tinggi;
					
						Volume = hitung_volumeTabung (jari_jari, tinggi);
						cout << "Volume Tabung = " << Volume << endl;
						break;
					case 4:
						cout << "===Menghitung Volume Bola===\n";
						cout << "Masukkan Jari-Jari Bola = ";
						cin >> jari_jari;
					
						Volume = hitung_volumeBola (jari_jari);
						cout << "Volume Bola = " << Volume << endl;
						break;
					case 5:
						cout << "===Menghitung Volume Kerucut===\n";
						cout << "Masukkan Jari-Jari Kerucut = ";
						cin >> jari_jari;
						cout << "Masukkan Tinggi Kerucut = ";
						cin >> tinggi;
					
						Volume = hitung_volumeKerucut (jari_jari, tinggi);
						cout << "Volume Kerucut = " << Volume << endl;
						break;
					case 6:
						cout << "===Menghitung Volume Limas Segitiga===\n";
						cout << "Masukan Alas bangun datar segitiga nya = ";
						cin >> alas;
						cout << "Masukan Tinggi bangun datar segitiga nya = ";
						cin >> tinggi;
						
						luasSegitiga = alas * tinggi * 0.5;
						
						cout << "Masukan Tinggi Limas Segitiga = ";
						cin >> tinggi;
					
						Volume = hitung_volumeLimasSegitiga (luasSegitiga, tinggi);
						cout << "Volume Limas Segitiga = " << Volume << endl;
						break;
					case 7:
						cout << "===Menghitung Volume Limas Segiempat===\n";
						cout << "Masukkan Panjang Limas Segiempat = ";
						cin >> panjang;
						cout << "Masukkan Lebar Limas Segiempat = ";
						cin >> lebar;
						cout << "Masukkan Tinggi Limas Segiempat = ";
						cin >> tinggi;
					
						Volume = hitung_volumeLimasSegiempat (panjang, lebar, tinggi);
						cout << "Volume Limas Segiempat = " << Volume << endl;
						break;
					case 8:
						cout << "===Menghitung Volume Prisma Segitiga===\n";
						cout << "Masukkan Panjang Prisma Segitiga = ";
						cin >> panjang;
						cout << "Masukkan Lebar Prisma Segitiga = ";
						cin >> lebar;
						cout << "Masukkan Tinggi Prisma Segitiga = ";
						cin >> tinggi;
						
						luasSegitiga = alas * tinggi * 0.5;
						
						cout << "Masukan Tinggi Prisma Segitiga = ";
						cin >> tinggi;
					
						Volume = hitung_volumePrismaSegitiga (luasSegitiga, tinggi);
						cout << "Volume Prisma Segitiga = " << Volume << endl;
						break;
					default:
						system("cls");
				}
			} else {
				cout << "Pilihan Anda tidak tersedia\n";
			}
		} while (pilih > 2);
		
		cout << "Mau ulang menghitung Luas dan Volume?? (y/t) = ";
		cin >> ulang;
		system("cls");
		if (ulang == "T" || ulang == "t") {
			cout << "Terima kasih";
		}
	} while (ulang == "Y" || ulang == "y");
} 
// Function Bangun Datar
float hitung_luasPersegi (float s) {
	float luas;
	luas = s * s;
	
	return luas;
}
float hitung_luasPersegiPanjang (float p, float l) {
	float luas;
	luas = p * l;
	
	return luas;
}
float hitung_luasSegitiga (float a, float t) {
	float luas;
	luas = a * t * 0.5;
	
	return luas;
}
float hitung_luasLingkaran (float r) {
	float luas;
	luas = PHI * r * r;
	
	return luas;
}
float hitung_luasJajarGenjang (float a, float t) {
	float luas;
	luas = a * t;
	
	return luas;
}
float hitung_luasBelahKetupat (float d1, float d2) {
	float luas;
	luas = d1 * d2 * 0.5;
	
	return luas;
}
float hitung_luasLayang2 (float d1, float d2) {
	float luas;
	luas = d1 * d2 * 0.5;
	
	return luas;
}
float hitung_luasTrapesium (float a1, float a2, float t) {
	float luas;
	luas = (a1 + a2) * t * 0.5;
	
	return luas;
}

// Function Bangun Ruang
float hitung_volumeKubus (float s) {
	float volume;
	volume = s * s * s;
	
	return volume;
}
float hitung_volumeBalok (float p, float l, float t) {
	float volume;
	volume = p * l * t;
	
	return volume;
}
float hitung_volumeTabung (float r, float t) {
	float volume;
	volume = PHI *r * r * t;
	
	return volume;
}
float hitung_volumeBola (float r) {
	float volume;
	volume = (4.0 / 3.0) * PHI * r * r * r;
	
	return volume;
}
float hitung_volumeKerucut (float r, float t) {
	float volume;
	volume = (1.0 / 3.0) * PHI * r * r * t;
	
	return volume;
}
float hitung_volumeLimasSegitiga (float lsSegitiga, float t) {
	float volume;
	volume = (1.0 / 3.0) * lsSegitiga * t;
	
	return volume;
}
float hitung_volumeLimasSegiempat (float p, float l, float t) {
	float volume;
	volume = (1.0 / 3.0) * p * l * t;
	
	return volume;
}
float hitung_volumePrismaSegitiga (float lsSegitiga, float t) {
	float volume;
	volume = lsSegitiga * t;
	
	return volume;
}
