#include <iostream>
using namespace std;

int main () {

    double nilai;
    cout << "Masukkan Nilai: ";
    cin >> nilai;

    int kategori = 0;

    if (nilai >= 81 && nilai <= 100) {
        kategori = 1;
    }

    else if (nilai >=76 && nilai <= 80.9) {
        kategori = 2;
    }

    else if (nilai >=72 && nilai <= 75.9) {
        kategori = 3;
    }

    else if (nilai >=68 && nilai <= 71.9) {
        kategori = 4;
    }

    else if (nilai >=64 && nilai <= 67.9) {
        kategori = 5; 
    }

    else if (nilai >=60 && nilai <= 63.9) {
        kategori = 6; 
    }

    else if (nilai >=56 && nilai <= 59.9) {
        kategori = 7; 
    }

    else if (nilai >=41 && nilai <= 55.9) {
        kategori = 8;   
    }

    else if (nilai >=1 && nilai <= 40.9) {
        kategori = 9;
    }

    switch (kategori)
    {
    case 1:
        cout << "Huruf Mutu : A+" << endl;
        cout << "Sebutan Mutu : Sangat Istimewa" << endl;
        cout << "Angka Mutu : 4" << endl;
        break;

    case 2:
        cout << "Huruf Mutu : A" << endl; 
        cout << "Sebutan Mutu : Istimewa" << endl;
        cout << "Angka Mutu : 3,7" << endl; 
        break;

    case 3: 
        cout << "Huruf Mutu : B+" << endl;
        cout << "Sebutan Mutu : Lebih Baik Dari" << endl;
        cout << "Angka Mutu : 3,3" << endl;
        break;

    case 4: 
        cout << "Huruf Mutu : B" << endl;
        cout << "Sebutan Mutu : Baik" << endl;
        cout << "Angka Mutu : 3" << endl;
        break;

    case 5:
        cout << "Huruf Mutu : B-" << endl;
        cout << "Sebutan Mutu : Cukup Baik" << endl;
        cout << "Angka Mutu : 2,7" << endl;
        break;
    case 6: 
        cout << "Huruf Mutu : C+" << endl;
        cout << "Sebutan Mutu : Lebih Dari Cukup" << endl;
        cout << "Angka Mutu : 2,3" << endl;
        break;

    case 7:
        cout << "Huruf Mutu : C" << endl; 
        cout << "Sebutan Mutu : Cukup" << endl;
        cout << "Angka Mutu : 2" << endl;
        break;

    case 8:
        cout << "Huruf Mutu : D" << endl;
        cout << "Sebutan Mutu : Kurang" << endl;
        cout << "Angka Mutu : 1" << endl;
        break;
        
    case 9:
        cout << "Huruf Mutu : E" << endl;
        cout << "Sebutan Mutu : Gagal" << endl;
        cout << "Angka Mutu : 0" << endl;
        break;
    
    default:
        cout << "Input Nilai Tidak Valid. Silahkan Masukkan Ulang" << endl;
        break;
    }


return 0;     
}