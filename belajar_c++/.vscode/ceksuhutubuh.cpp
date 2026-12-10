#include <iostream>
using namespace std;

int main () {
    double suhu;
    
    cout << "=== Pengecekan Suhu Tubuh ===" << endl;
    
    do {
        cout << "Masukkan suhu tubuh (Celcius): ";
        cin >> suhu;

        if (suhu < 35 || suhu > 42) {
            cout << "Suhu tidak valid. Harap masukkan ulang suhu tubuh!. \n" << endl;
        }
    }

    while (suhu < 35 || suhu > 42);
    {
        cout << "Data suhu diterima. Suhu tubuh Anda adalah: " << suhu << " C" << endl;
    }
    
    return 0;
}