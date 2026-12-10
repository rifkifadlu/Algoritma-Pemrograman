#include <iostream>
#include <string>

using namespace std;

int main () {

    const int batas = 10;
    
    string nim [batas];
    string nama [batas];
    string prodi [batas];
    string alamat [batas];

    cout << "---INPUT DATA MAHASISWA---\n";
    for(int i = 0; i < batas ; i++) {
        cout << "Mahasiswa ke-" << (i + 1) << endl;

        cout << "Nama    : ";
        getline(cin, nama[i]);

        cout << "NIM     : ";
        getline(cin, nim[i]);

        cout << "Prodi   : ";
        getline(cin, prodi[i]);

        cout << "Alamat  : ";
        getline(cin, alamat[i]);
    }

    cout << "\n---Hasil Pendataan---\n";
    for(int i = 0; i < batas; i++) {

        cout << nama[i] << " - " << nim[i] << " - " << prodi[i] << " - " << alamat[i] << endl;
    }

    return 0;
}