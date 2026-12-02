#include <iostream>
#include <string>
using namespace std;

int neptuHari(string hari);
int neptuPasaran(string pasaran);
string ramalan(int total);

string riwayatNama[100];
string riwayatHari[100];
string riwayatPasaran[100];
string riwayatRamalan[100];
int riwayatTotal[100];
int jumlahRiwayat = 0;

int main() {
    int pilihan;

    do {
        cout << "=== MENU PROGRAM WETON JAWA ===\n";
        cout << "1. Input data weton\n";
        cout << "2. Tampilkan riwayat input\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            string nama, hari, pasaran;

            cin.ignore();
            cout << "\nNama: ";
            getline(cin, nama);

            cout << "Hari lahir (Senin - Minggu): ";
            cin >> hari;

            cout << "Pasaran (Legi, Pahing, Pon, Wage, Kliwon): ";
            cin >> pasaran;

            int nilaiHari = neptuHari(hari);
            int nilaiPasaran = neptuPasaran(pasaran);
            int total = nilaiHari + nilaiPasaran;
            string hasilRamalan = ramalan(total);

            riwayatNama[jumlahRiwayat] = nama;
            riwayatHari[jumlahRiwayat] = hari;
            riwayatPasaran[jumlahRiwayat] = pasaran;
            riwayatTotal[jumlahRiwayat] = total;
            riwayatRamalan[jumlahRiwayat] = hasilRamalan;
            
            jumlahRiwayat++;
            system("cls");
            
            cout << "\nData berhasil disimpan ke riwayat!\n\n";

        } else if (pilihan == 2) {

            if (jumlahRiwayat == 0) {
				system("cls");
                cout << "\nBelum ada riwayat input.\n\n";
            } else {
                cout << "\n=== RIWAYAT INPUT WETON ===\n";
                for (int i = 0; i < jumlahRiwayat; i++) {
                    cout << "Data ke-" << i + 1 << ":\n";
                    cout << "Nama     : " << riwayatNama[i] << endl;
                    cout << "Hari     : " << riwayatHari[i] << endl;
                    cout << "Pasaran  : " << riwayatPasaran[i] << endl;
                    cout << "Total    : " << riwayatTotal[i] << "\n";
                    cout << "Ramalan  : " << riwayatRamalan[i] << endl;
                    cout << "----------------------------------\n";
                }
            }
			system("pause");
			system("cls");
        } else if (pilihan == 3) {
            cout << "\nTerima kasih telah menggunakan program weton jawa.\n";
        } 
        else {
			system("cls");
            cout << "\nPilihan tidak valid!\n\n";
        }

    } while (pilihan != 3);

    return 0;
}


int neptuHari(string hari) {
    if (hari == "Minggu" || hari == "minggu") {
		return 5;
	}
    if (hari == "Senin" || hari == "senin") {
		return 4;
	}
    if (hari == "Selasa" || hari == "selasa") {
		return 3;
	}
    if (hari == "Rabu" || hari == "rabu") {
		return 7;
	}
    if (hari == "Kamis" || hari == "kamis") {
		return 8;
	}
    if (hari == "Jumat" || hari == "jumat") {
		return 6;
	}
    if (hari == "Sabtu" || hari == "sabtu") {
		return 9;
	}
    return 0;
}


int neptuPasaran(string pasaran) {
    if (pasaran == "Legi" || pasaran == "legi") {
		return 5;
	}
    if (pasaran == "Pahing" || pasaran == "pahing") {
		return 9;
	}
    if (pasaran == "Pon" || pasaran == "pon") {
		return 7;
	}
    if (pasaran == "Wage" || pasaran == "wage") {
		return 4;
	}
    if (pasaran == "Kliwon" || pasaran == "kliwon") {
		return 8;
	}
    return 0;
}


string ramalan(int total) {
    if (total >= 7 && total <= 12) {
        return "Orangnya pendiam, pemikir, tapi rezekinya stabil.";
    } else if (total >= 13 && total <= 18) {
        return "Memiliki karakter kuat, berani, dan mudah mendapat rezeki.";
    } else if (total >= 19 && total <= 24) {
        return "Periang, murah rezeki, banyak disukai orang.";
    } else if (total >= 25 && total <= 30) {
        return "Punya wibawa besar, cocok jadi pemimpin.";
    } else {
        return "Watak tidak terdefinisi, tapi kamu orang baik.";
	}
}
