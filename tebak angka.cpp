#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int angkaRahasia = rand() % 100 + 1; // angka 1-100
    int tebakan;
    int percobaan = 0;

    cout << "=== Game Tebak Angka (1-100) ===" << endl;

    do {
        cout << "Masukkan tebakanmu: ";
        cin >> tebakan;
        percobaan++;

        if(tebakan > angkaRahasia)
            cout << "Terlalu besar!" << endl;
        else if(tebakan < angkaRahasia)
            cout << "Terlalu kecil!" << endl;
        else
            cout << "Selamat! Kamu menebak benar dalam " << percobaan << " percobaan." << endl;

    } while(tebakan != angkaRahasia);

    return 0;
}
