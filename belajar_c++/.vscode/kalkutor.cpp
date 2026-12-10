#include <iostream>
using namespace std;

    int penjumlahan(int a, int b) {
        return a + b;
    }

    int pengurangan(int a, int b) {
        return a - b;
    }

    int perkalian(int a, int b) {
        return a * b;
    }

    double pembagian(double a, double b) {
        return a / b;
    }
    
    void tampilkanOperasi () {
        cout << "\n===KALKULATOR SEDERHANA===" << endl;
        cout << "1. Penjumlahan (+)" << endl;
        cout << "2. Pengurangan (-)" << endl;
        cout << "3. Perkalian (*)" << endl;
        cout << "4. Pembagian (/)" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih Operasi (1-5)" << endl;
    }

int main() {
    int pilihan;
    double a,b;
    double hasil;

    do {
        tampilkanOperasi();
        cin >> pilihan;

        if (pilihan == 5) {
            cout << "Terimakasih telah menggunakan kalkulator ini" << endl;
            break;
        }

        if (pilihan >= 1 && pilihan <=4) {
            cout << "Masukkan angka pertama: ";
            cin >> a;
            cout << "Masukkan angka kedua: ";
            cin >> b;

            switch (pilihan)
            {
            case 1:
                hasil = penjumlahan(a,b);
                cout << "Hasil: " << a << " + " << b << " = " << hasil << endl;
                break;
            
            case 2: 
                hasil = pengurangan(a,b);
                cout << "Hasil: " << a << " - " << b << " = " << hasil << endl;
                break;

            case 3:
                hasil = perkalian(a,b);
                cout << "Hasil: " << a << " * " << b << " = " << hasil << endl;
                break; 

            case 4: 
                if (b != 0) {
                    hasil = pembagian(a,b);
                    cout << "Hasil: " << a << " / " << b << " = " << hasil << endl;
                } else {
                    cout << "Error!" << endl;
                }
                break;

            }
        } else {
            cout << "Pilihan tidak valid. Silakan masukkan ulang (1-5)" << endl;
        }

    } while (pilihan != 5);
    

   return 0;
} 