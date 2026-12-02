#include <iostream>
using namespace std;

// Deklarasi fungsi konversi tiap negara
long double konversiMYR(long long nominal);
long double konversiSGD(long long nominal);
long double konversiBND(long long nominal);
long double konversiTHB(long long nominal);
long double konversiJPY(long long nominal);
long double konversiAED(long long nominal);
long double konversiINR(long long nominal);
long double konversiEUR(long long nominal);
long double konversiGBP(long long nominal);
long double konversiCHF(long long nominal);
long double konversiAUD(long long nominal);
long double konversiNZD(long long nominal);
long double konversiUSD(long long nominal);
long double konversiCAD(long long nominal);

// Deklarasi fungsi pilihan benua
void pilihanNegaraAsia(long long nominalRupiah);
void pilihanNegaraEropa(long long nominalRupiah);
void pilihanNegaraAustralia(long long nominalRupiah);
void pilihanNegaraAmerika(long long nominalRupiah);

int main () {
    long long nominalRupiah; 
    int pilihBenua;
    char ulang;
    bool keluar = false;
	do {
		cout << "=== KONVERSI UANG ===\n";
		cout << "Silakan masukkan nilai uang Anda Rupiah (IDR): ";
		cin >> nominalRupiah;
		cout << endl;
		
		cout << "--- PILIHAN BENUA ---\n";
		cout << "1. Asia\n";
		cout << "2. Eropa\n";
		cout << "3. Australia/Oseania\n";
		cout << "4. Amerika Utara\n";
		cout << "Silakan pilih benua: ";
		cin >> pilihBenua;
		cout << endl;
		
		switch (pilihBenua) {
			case 1:
				pilihanNegaraAsia(nominalRupiah);
				break;
			case 2:
				pilihanNegaraEropa(nominalRupiah);
				break;
			case 3:
				pilihanNegaraAustralia(nominalRupiah);
				break;
			case 4:
				pilihanNegaraAmerika(nominalRupiah);
				break;
			default:
				cout << "Pilihan Anda tidak valid\n";
		}
		cout << "Ingin menghitung lagi? (y/n): ";
		cin >> ulang;
		
		if(ulang == 'y' || ulang == 'Y') {
			system("cls");
		} else if (ulang == 'n' || ulang == 'N') {
			keluar = true;
		}
    
	} while (keluar == false);
    return 0;
}

void pilihanNegaraAsia(long long nominal) {
    int pilihNegara;
    
    cout << "--- TUJUAN KONVERSI ---\n";
    cout << "1. Ringgit Malaysia (MYR)\n";
    cout << "2. Dolar Singapura (SGD)\n";
    cout << "3. Dolar Brunei (BND)\n";
    cout << "4. Baht Thailand (THB)\n";
    cout << "5. Yen Jepang (JPY)\n";
    cout << "6. Dirham UEA (AED)\n";
    cout << "7. Rupee India (INR)\n";
    cout << "Pilihan: ";
    cin >> pilihNegara;
    cout << endl;
    
    long double hasil;
    switch (pilihNegara) {
        case 1:
            hasil = konversiMYR(nominal);
            cout << nominal << " IDR = " << hasil << " MYR" << endl;
            break;
        case 2:
            hasil = konversiSGD(nominal);
            cout << nominal << " IDR = " << hasil << " SGD" << endl;
            break;
        case 3:
            hasil = konversiBND(nominal);
            cout << nominal << " IDR = " << hasil << " BND" << endl;
            break;
        case 4:
            hasil = konversiTHB(nominal);
            cout << nominal << " IDR = " << hasil << " THB" << endl;
            break;
        case 5:
            hasil = konversiJPY(nominal);
            cout << nominal << " IDR = " << hasil << " JPY" << endl;
            break;
        case 6:
            hasil = konversiAED(nominal);
            cout << nominal << " IDR = " << hasil << " AED" << endl;
            break;
        case 7:
            hasil = konversiINR(nominal);
            cout << nominal << " IDR = " << hasil << " INR" << endl;
            break;
        default:
            cout << "Pilihan tidak valid.\n";
    }
}

void pilihanNegaraEropa(long long nominal) { 
    int pilihNegara;
    
    cout << "--- TUJUAN KONVERSI ---\n";
    cout << "1. Euro (EUR)\n";
    cout << "2. Pound Sterling Inggris (GBP)\n";
    cout << "3. Franc Swiss (CHF)\n";
    cout << "Pilihan: ";
    cin >> pilihNegara;
    cout << endl;
    
    long double hasil;
    switch (pilihNegara) {
        case 1:
            hasil = konversiEUR(nominal);
            cout << nominal << " IDR = " << hasil << " EUR" << endl;
            break;
        case 2:
            hasil = konversiGBP(nominal);
            cout << nominal << " IDR = " << hasil << " GBP" << endl;
            break;
        case 3:
            hasil = konversiCHF(nominal);
            cout << nominal << " IDR = " << hasil << " CHF" << endl;
            break;
        default:
            cout << "Pilihan tidak valid.\n";
    }
}

void pilihanNegaraAustralia(long long nominal) {
    int pilihNegara;
    
    cout << "--- TUJUAN KONVERSI ---\n";
    cout << "1. Dolar Australia (AUD)\n";
    cout << "2. Dolar Selandia Baru (NZD)\n";
    cout << "Pilihan: ";
    cin >> pilihNegara;
    cout << endl;
    
    long double hasil;
    switch (pilihNegara) {
        case 1:
            hasil = konversiAUD(nominal);
            cout << nominal << " IDR = " << hasil << " AUD" << endl;
            break;
        case 2:
            hasil = konversiNZD(nominal);
            cout << nominal << " IDR = " << hasil << " NZD" << endl;
            break;
        default:
            cout << "Pilihan tidak valid.\n";
    }
}

void pilihanNegaraAmerika(long long nominal) { 
    int pilihNegara;
    
    cout << "--- TUJUAN KONVERSI ---\n";
    cout << "1. Dolar Amerika Serikat (USD)\n";
    cout << "2. Dolar Kanada (CAD)\n";
    cout << "Pilihan: ";
    cin >> pilihNegara;
    cout << endl;
    
    long double hasil;
    switch (pilihNegara) {
        case 1:
            hasil = konversiUSD(nominal);
            cout << nominal << " IDR = " << hasil << " USD" << endl;
            break;
        case 2:
            hasil = konversiCAD(nominal);
            cout << nominal << " IDR = " << hasil << " CAD" << endl;
            break;
        default:
            cout << "Pilihan tidak valid.\n";
    }
}

// Fungsi konversi mata uang tiap negara terhadap rupiah
long double konversiMYR(long long nominal) {
    long double hasil = nominal * 0.000285;
    return hasil;
}
long double konversiSGD(long long nominal) {
    long double hasil = nominal * 0.0000865;
    return hasil;
}
long double konversiBND(long long nominal) {
    long double hasil = nominal * 0.0000865;
    return hasil;
}
long double konversiTHB(long long nominal) {
    long double hasil = nominal * 0.00238;
    return hasil;
}
long double konversiJPY(long long nominal) {
    long double hasil = nominal * 0.0925;
    return hasil;
}
long double konversiAED(long long nominal) {
    long double hasil = nominal * 0.000236;
    return hasil;
}
long double konversiINR(long long nominal) {
    long double hasil = nominal * 0.00535;
    return hasil;
}
long double konversiEUR(long long nominal) {
    long double hasil = nominal * 0.0000590;
    return hasil;
}
long double konversiGBP(long long nominal) {
    long double hasil = nominal * 0.0000510;
    return hasil;
}
long double konversiCHF(long long nominal) {
    long double hasil = nominal * 0.0000580;
    return hasil;
}
long double konversiAUD(long long nominal) {
    long double hasil = nominal * 0.0000935;
    return hasil;
}
long double konversiNZD(long long nominal) {
    long double hasil = nominal * 0.0001020;
    return hasil;
}
long double konversiUSD(long long nominal) {
    long double hasil = nominal * 0.0000642;
    return hasil;
}
long double konversiCAD(long long nominal) {
    long double hasil = nominal * 0.0000885;
    return hasil;
}
