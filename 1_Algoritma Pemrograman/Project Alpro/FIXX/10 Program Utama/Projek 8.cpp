#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
string tim[100];
int jtim[100];
string pilih;
int numpilih, jumlah, jumlah2, maks;
bool exit1=false;
bool exit2=false;
int page = 0;
int main()
{	
	cout << "[Program pendataan tim Piala Dunia]\n\n";
	do{
		cout << "[Masukkan Data Tim]\n\nMasukkan jumlah tim: ";
		cin >> jumlah;
		if(jumlah < 1){
			cout << " [!] Masukkan tidak valid (Angka harus 1 atau lebih).\n";
		}else{
			string tim[jumlah];
		}
	}while(jumlah < 1);
	cin.ignore();
	for(int i=0; i<jumlah; i++){
		cout << "Masukkan nama tim ["<< i+1 << "/" << jumlah <<"]: ";
		getline(cin, tim[i]);
	}
	system("cls");
	cout << "[Program pendataan tim Piala Dunia]\n\n";
	do{
		cout << "[Masukkan Data Pemain]\n Masukkan jumlah maksimal pemain: ";
		cin >> numpilih;
		if(numpilih < 1){
			cout << "[!] Masukkan tidak valid (Angka harus 1 atau lebih).\n";
		}else{
			maks = numpilih;
			jumlah2 = numpilih;
		}
	}while(jumlah < 1);
	string nama[jumlah][jumlah2];
	string asal[jumlah][jumlah2];
	string posisi[jumlah][jumlah2];
	system("cls");
	cout << "[Program pendataan tim Piala Dunia]\n\n";
	for(int i=0; i<jumlah; i++){
		cout << "[Masukkan data pemain untuk tim " << tim[i] << " ("<< i+1 << "/" << jumlah <<")]\n";
		do{
			cout << " Masukkan jumlah pemain: ";
			cin >> numpilih;
			if(numpilih > maks){
				cout << " [!] Jumlah tim melampaui batas yang ditentukan (Maksimal " << maks << ")\n";
			}else if(numpilih < 1){
				cout << " [!] Masukkan tidak valid (Angka harus 1 atau lebih).\n";
			}else{
				jtim[i] = numpilih;
			}
		}while(jumlah < 1);
		cin.ignore();
		for(int j=0; j<jtim[i]; j++){
			cout << " Masukkan nama pemain (" << j+1 << "/" << jtim[i] << "): "; getline(cin, nama[i][j]);
			cout << " Masukkan asal pemain (" << j+1 << "/" << jtim[i] << "): "; getline(cin, asal[i][j]);
			cout << " Masukkan posisi pemain (" << j+1 << "/" << jtim[i] << "): "; getline(cin, posisi[i][j]);
			cout << endl;
		}
	}
	system("cls");
	do{
		cout << "[Program pendataan tim Piala Dunia]\n\n";
		cout << "(1) Lihat Data Tim\n";
		cout << "(2) Keluar\n\n";
		cout << "Pilihan:";
		cin >> numpilih;
		if(numpilih == 1){
			exit2=false;
			do{
				system("cls");
				cout << "[Lihat Data Tim]\n\n";
				cout << "=====<Tim " << tim[page] << ">=====\n\n";
				for(int i=0; i<jtim[page]; i++){
					cout << "Nama: " << nama[page][i] << endl;
					cout << "Asal: " << asal[page][i] << endl;
					cout << "Posisi: " << posisi[page][i] << endl;
					cout << endl;
				}
				cout << endl;
				cout << "=[<]=[>]===<Halaman " << page+1 << "/" << jumlah << ">=====\n";
				cout << " (1) (2)   (3: Keluar)\n";
				cin >> numpilih;
				if(numpilih == 1){
					if(page < 1){
						page = 0;
					}else{
						page -= 1;
					}
				}else if(numpilih == 2){
					if(page >= jumlah-1){
						page = jumlah-1;
					}else{
						page += 1;
					}
				}else if(numpilih == 3){
					system("cls");
					exit2=true;
				}else{
					system("cls");
					cout << "[>_<] Menu Tidak Tersedia!\n\n";
				}
			}while(exit2==false);
		}else if(numpilih == 2){
			system("cls");
			cout << "[Keluar]\n\nAnda telah keluar. Tekan tombol apapun untuk menutup terminal.";
			exit1=true;
		}else{	
			system("cls");
			cout << "[>_<] Menu Tidak Tersedia!\n\n";
		}
	}while(exit1==false);
}

