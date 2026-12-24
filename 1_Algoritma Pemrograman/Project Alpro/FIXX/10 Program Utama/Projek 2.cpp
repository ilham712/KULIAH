#include<iostream>
using namespace std;

void tampilHasil (char kal[]);

int main () {
    char kalimat[100];
    cout << "Kalimat : ";
    cin.getline(kalimat, 100);
    tampilHasil(kalimat);
}

void tampilHasil(char kal[]) {
    int i = 0;
    int jumlahKata = 0;
    int huruf = 0;
    char kata[100][100];
    
    do {
        if (kal[i] == ' ' ) {
            kata[jumlahKata][huruf] = '\0';
            jumlahKata++;
            huruf = 0;
        }
        else {
            kata[jumlahKata][huruf] = kal[i];
            huruf++;
        }
        i++;
    } while (kal[i] != '\0');
    
    cout << "Hasil : ";
    for (int j = jumlahKata; j >= 0; j-- ) {
        cout << kata[j];
        if (j != 0) cout << " ";
    }
}
