#include <iostream>
using namespace std;

int main () {

    double pin_benar = 619530;
    double pin_input; 
    int percobaan = 1;
    int batas = 3;

    cout << "=== ATM ===" << endl;
    cout << "Masukkan PIN: ";
    cin >> pin_input;

    while (pin_input != pin_benar && percobaan < batas)
    {
        cout << "PIN salah. Silakan coba lagi. Sisa percobaan: "<< batas - percobaan << "\n" << endl;

        cout << "Masukkan PIN kembali dengan benar: ";
        cin >> pin_input;

        percobaan++;
    }
    
    if (pin_input == pin_benar) {
        cout << "Login Berhasil!" << endl;
    } 
    
        else {
            cout << "Anda telah mamsukan PIN yang salah 3 kali. Kartu Anda terblokir." << endl; 
        }

    return 0;
}