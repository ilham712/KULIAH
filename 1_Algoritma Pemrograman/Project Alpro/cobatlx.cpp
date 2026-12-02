#include <iostream>
using namespace std;

int jantan[4] = {0, 10, 50, 60};
int betina[4] = {7, 80, 9, 40};

int selisih(int a, int b) {
     return abs(a-b);
}

int denda_pada_hari(int hari) {
    return 1000 * selisih(jantan[hari], betina[hari]);
}

int main () {
	for (int i = 0; i < 4; i++) {
		cout << denda_pada_hari(i) << endl;
	}
}
