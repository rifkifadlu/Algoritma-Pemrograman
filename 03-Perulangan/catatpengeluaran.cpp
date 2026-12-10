#include <iostream>
using namespace std;
    
int main() {

    int pengeluaran;
    int total = 0;

        cout << "=== Catatan Pengeluaran dalam Seminggu ===" << endl;
        
        for(int i = 1; i <= 7; i++) {
            cout << "Masukkan Pengeluaran hari ke-" << i << ": Rp ";
            cin >> pengeluaran;

            total += pengeluaran;
        }

        cout << "Total Pengeluaran selama seminggu adalah: Rp" << total << endl;



    return 0;
}