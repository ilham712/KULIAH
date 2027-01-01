#include <iostream>
using namespace std;
int warna, pilih, var1, var2, var3;

int circle(int n)
{
	if(n>12){
		n -= 12;
	}else if(n<1){
		n += 12;
	}else{
		n = n;
	}
	return n;
}

int main()
{
	cout << "Program Menentukan Notasi, Sifat Warna, dan Perpaduan Warna Harmonis Warna-warna:\n\n";
	cout << " 1. Orange        2. Red-Orange  3. Red\n";
	cout << " 4. Red-Violet    5. Violet      6. Blue-Violet\n";
	cout << " 7. Blue          8. Blue-Green  9. Green\n";
	cout << "10. Yellow-Green 11. Yellow     12. Yellow-Orange\n";
	cout << "\nPilih Warna (1~12): ";
	cin >> warna;
	cout << "\nNotasi Warna: ";
	if(warna==3||warna==7||warna==11){
		cout << "Primer";
	}else if(warna==1||warna==5||warna==9){
		cout << "Sekunder";
	}else{
		cout << "Tersier";
	}
	cout << "\nSifat Warna: ";
	if(warna<7){
		cout << "Hangat";
	}else{
		cout << "Sejuk";
	}
	cout << "\n\nPerpaduan Warna Harmonis:\n\n";
	cout << "(1) Perpaduan Warna Analogous\n";
	cout << "(2) Perpaduan Warna Complementary\n";
	cout << "(3) Perpaduan Warna Split Complementary\n";
	cout << "(4) Perpaduan Warna Triadic Complementary\n";
	cout << "(5) Perpaduan Warna Tetrad Complementary\n";
	cout << "\nPilih Menu (1~5): ";
	cin >> pilih;
	switch (pilih){
		case 1:
		var1 = warna-1; var2 = warna+1;
		var1 = circle(var1); var2 = circle(var2);
		cout << "\nPerpaduan Warna Analogous dengan warna nomor:\n";
		cout << var1 << "<-<<" << warna << ">>->" << var2;
		break;
		case 2:
		var1 = warna+6;
		var1 = circle(var1);
		cout << "\nPerpaduan Warna Complementary dengan warna nomor:\n";
		cout << warna << "<-->" << var1;
		break;
		case 3:
		var1 = warna-5; var2 = warna+5;
		var1 = circle(var1); var2 = circle(var2);
		cout << "\nPerpaduan Warna Split Complementary dengan warna nomor:\n";
		cout << var1 << "<-<<" << warna << ">>->" << var2;
		break;
		case 4:
		var1 = warna-4; var2 = warna+4;
		var1 = circle(var1); var2 = circle(var2);
		cout << "\nPerpaduan Warna Triadic Complementary dengan warna nomor:\n";
		cout << var1 << "<-<<" << warna << ">>->" << var2;
		break;
		case 5:
		var1 = warna-3; var2 = warna+3; var3 = warna+6;
		var1 = circle(var1); var2 = circle(var2); var3 = circle(var3);
		cout << "\nPerpaduan Warna Tetrad Complementary dengan warna nomor:\n";
		if(var1>=10){
			cout << "    " << warna << endl;
			cout << "    ^" << endl;
			cout << "    |" << endl;
			cout << var1 << "<-|->" << var2 << endl;
			cout << "    |" << endl;
			cout << "    V" << endl;
			cout << "    " << var3;
		}else{
			cout << "   " << warna << endl;
			cout << "   ^" << endl;
			cout << "   |" << endl;
			cout << var1 << "<-|->" << var2 << endl;
			cout << "   |" << endl;
			cout << "   V" << endl;
			cout << "   " << var3;
		}
		break;
		default:
		cout << "[>_<]\nMenu tidak tersedia!";
		break;
	}
}

