#include <iostream>
#include <string>
using namespace std;

void tampilkanKitab();
void cariKitab(string cari);
void pembelianKitab();
void riwayatPembelianKitab();

int jumlahRiwayat = 0;

int jumlah;
string cari;
const int maxKitab = 100;
string namaKitab[maxKitab];
int stok[maxKitab];
long harga[maxKitab];
string nama[maxKitab];

string riwayatNamaKitab[maxKitab];
int riwayatJumlah[maxKitab];
long riwayatTotal[maxKitab];
string riwayatNama[maxKitab];

int main () {
	cout << "=== Selamat Datang di Toko Kitab Kuning Al-Hikmah ===\n";
    cout << "Masukkan jumlah kitab yang akan didata: ";
    cin >> jumlah;
    
    // Input data Kitab
    for (int i = 0; i < jumlah; i++) {
        cout << "\nMasukkan data kitab ke-" << i + 1 << ":\n";
        cout << "Judul Kitab: ";
        cin.ignore();
        getline(cin, namaKitab[i]);
        cout << "Stok: ";
        cin >> stok[i];
        cout << "Harga: ";
        cin >> harga[i];
    }
    
    system("cls");
    
    int pilihan;
    do {
		cout << "--- Menu Toko Kitab Kuning ---\n";
        cout << "1. Tampilkan semua kitab\n";
        cout << "2. Cari kitab berdasarkan judul\n";
        cout << "3. Pembelian kitab\n";
        cout << "4. Riwayat pembelian\n";
        cout << "5. Keluar\n";
        cout << "Pilih Opsi: ";
        cin >> pilihan;
        
        switch (pilihan) {
            case 1:
                tampilkanKitab();
                break;
            case 2:
                cout << "Masukkan judul kitab yang dicari: ";
                cin.ignore();
                getline(cin, cari);
                cariKitab(cari);
                break;
            case 3:
                pembelianKitab();
                break;
            case 4:
                riwayatPembelianKitab();
                break;
            case 5:
                cout << "Terima kasih telah berbelanja. Jazakumullah khairan katsiran\n";
                break;
            default:
                cout << "Pilihan Anda tidak valid.\n";
		} 
	}while (pilihan != 5);
	return 0;
}


void tampilkanKitab() {
	cout << "\n=== Daftar Kitab Kuning di Toko ===\n\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Nama Kitab	: " << namaKitab[i] << endl; 
        cout << "Harga		:" << " Rp. " << harga[i] << endl; 
        cout << "Stok		: " << stok[i] << endl;
        cout << "==============================\n";
    }
    system("pause");
    system("cls");
}

void cariKitab(string cari) {
	bool ditemukan = false;
	for (int i = 0; i < jumlah; i++) {
        if (namaKitab[i] == cari) {
            cout << "\nKitab ditemukan:\n";
            cout << "Judul: " << namaKitab[i] << endl;
            cout << "Stok: " << stok[i] << endl;
            cout << "Harga: Rp " << harga[i] << endl;
            ditemukan = true;
            break;
        }
    }
    if (!ditemukan) {
        cout << "\nKitab \"" << cari << "\" tidak ditemukan di toko.\n";
    }
    system("pause");
    system("cls");
}
void pembelianKitab() {
	string cari;
    int jumlahBeli;
    bool ditemukan = false;
	
	cout << "\n=== Daftar Kitab Kuning di Toko ===\n\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Nama Kitab	: " << namaKitab[i] << endl; 
        cout << "Harga		:" << " Rp. " << harga[i] << endl; 
        cout << "Stok		: " << stok[i] << endl;
        cout << "==============================\n";
    }
    
	cout << "\nMasukkan judul kitab yang ingin dibeli: ";
    cin.ignore();
    getline(cin, cari);
    
    for (int i = 0; i < jumlah; i++) {
        if (namaKitab[i] == cari) {
			cout << "Silakan masukkan nama Anda: ";
			cin >> nama[i];
            cout << "Stok tersedia: " << stok[i] << endl;
            cout << "Masukkan jumlah yang ingin dibeli: ";
            cin >> jumlahBeli;

            if (jumlahBeli <= stok[i]) {
                stok[i] -= jumlahBeli;
                long total = jumlahBeli * harga[i];

                // Simpan ke riwayat
                riwayatNama[jumlahRiwayat] = nama[i];
                riwayatNamaKitab[jumlahRiwayat] = namaKitab[i];
                riwayatJumlah[jumlahRiwayat] = jumlahBeli;
                riwayatTotal[jumlahRiwayat] = total;
                jumlahRiwayat++;
                
                cout << "\nPembelian berhasil!\n";
                cout << "Judul: " << namaKitab[i] << endl;
                cout << "Jumlah: " << jumlahBeli << endl;
                cout << "Total: Rp " << total << endl;
            } else {
                cout << "\nStok tidak mencukupi!\n";
            }
            ditemukan = true;
            break;
        }
    }
    if (!ditemukan) {
        cout << "\nKitab \"" << cari << "\" tidak ditemukan di toko.\n";
    }
    system("pause");
    system("cls");
}
void riwayatPembelianKitab(){
	if (jumlahRiwayat == 0) {
        cout << "\nBelum ada riwayat pembelian.\n";
        return;
    }

    cout << "\n=== Riwayat Pembelian ===\n";
    long totalSemua = 0;
    for (int i = 0; i < jumlahRiwayat; i++) {
        cout << "No. " << i + 1 << "\n";
        cout << "Nama: " << riwayatNama[i] << endl;
        cout << "Judul: " << riwayatNamaKitab[i] << endl;
        cout << "Jumlah: " << riwayatJumlah[i] << endl;
        cout << "Total: Rp " << riwayatTotal[i] << endl << endl;
        totalSemua += riwayatTotal[i];
        cout << "=================================================\n";
    }
    cout << "Total Pengeluaran: Rp " << totalSemua << endl;
    system("pause");
    system("cls");
}
