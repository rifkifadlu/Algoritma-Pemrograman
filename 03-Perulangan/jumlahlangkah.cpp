#include <iostream>
using namespace std;

int main() {
    int total_langkah = 0;
    int langkah_sesi;
    int target_langkah = 10000;

    cout << "Jumlah Langkah Olahraga" << endl;
    cout << "Target harian: " << target_langkah << " Langkah \n" << endl;

    while (total_langkah < target_langkah)
    {
        cout << "Masukkan jumlah langkah sesi ini: ";
        cin >> langkah_sesi;  

        total_langkah += langkah_sesi;

        if (total_langkah < target_langkah)
        {
            cout << "Total Langkah saat ini: " << total_langkah << " Langkah. Kurang " << target_langkah - total_langkah << " Langkah lagi. \n" << endl;
        }
        
    }
    
    cout << "Selamat! Target anda telah tercapai." << endl;
    cout << "Total langkah akhir Anda: " << total_langkah << " Langkah." << endl;

    return 0;
} 