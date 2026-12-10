#include <iostream>
using namespace std;

int main () {
    int menu;
    
    do {
    cout << "\n === Menu Kantin ===" << endl;
    cout << "1. Nasi Goreng" << endl;
    cout << "2. Mie Goreng" << endl;
    cout << "3. Soto" << endl;
    cout << "0. Selesai" << endl;
    cout << "Pilihlah Menu Pesanan Anda(1-3): ";
    cin >> menu;


    switch (menu)
    {
        case 1:
            cout << "Anda telah memesan nasi goreng" << endl;
            return 0;

        case 2:
            cout << "Anda telah memesan mie goreng" << endl;
            return 0;
        case 3:
            cout << "Anda telah memesan soto" << endl;
            return 0;
        case 0:
            cout << "Terimakasih, telah memesan makanan." << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia. Mohon pilih 1-3" << endl;
            break;
    
    }
        } while (menu != 0);
    
    
    return 0;
}