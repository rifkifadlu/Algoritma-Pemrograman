#include <iostream>
using namespace std;

int main () {
    int bensin = 0;
    int target;

    cout << "Masukkan target pengisian (liter): ";
    cin >> target;

    cout << "Proses pengisian bensin..." << endl;

    while (bensin < target) 
    {
       bensin++;
       cout << "Mengisi... Total bensin saat ini: " << bensin << " Liter" << endl;
    }
    
    cout << "====================================================" << endl;
    cout << "Pengisian bensin telah selesai! Tangki sudah terisi " << bensin << " Liter" << endl;

    return 0;
} 