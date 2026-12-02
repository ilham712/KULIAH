#include <iostream>
using namespace std;

int main () {
    int baris, kolom;
    cin >> baris >> kolom;
    
    int matriks[100][100];
    
    for(int i = 0; i < baris; i++) {
        for(int j = 0; j < kolom; j++) {
            cin >> matriks[i][j];
        }
    }
    
    for(int j = 0; j < kolom; j++) {
        for(int i = baris - 1; i >=0 ; i--) {
            cout << matriks[i][j];
            if(i > 0) {
                cout << " ";
            }
        }
        cout << endl;
    }
    
    return 0;
}
