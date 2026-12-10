#include <iostream>
using namespace std;

    int main() {

        int total_tabungan = 0;
        int tabungan_harian = 10000;

        for(int i = 1; i <= 30; i++) {
            total_tabungan += tabungan_harian;

        }

        cout << "Total tabungan setelah 30 hari adalah: Rp " << total_tabungan << endl;



      return 0;        
    }