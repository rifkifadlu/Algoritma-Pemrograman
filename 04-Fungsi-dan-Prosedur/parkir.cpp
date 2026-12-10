#include <iostream>
using namespace std;


//1. Fungsi hitung tarif berdasarkan kendaraan dan durasi
int hitungTarifParkir (int jenisKendaraan, int durasi) {
    if (durasi <= 0) return 0;

    int tarif = 0;
    if (jenisKendaraan == 1) { //motor
        tarif = 3000;
        if (durasi > 1) {
            tarif += (durasi - 1) * 2000;
        }
    } else if (jenisKendaraan == 2) { //mobil
        tarif = 5000;
        if (durasi > 1) {
            tarif += (durasi - 1) * 3000;
        }
    }
    return tarif;
}


//2. Fungsi hitung diskon berdasarkan member
int hitungDiskon (int jenisMember, int tarifDasar) {
    if (jenisMember == 1) { //gold 20%
        return (tarifDasar * 20) / 100;
    } else if (jenisMember == 2) { //silver 10%
        return (tarifDasar * 10) / 100;
    } else { //bukan member
        return 0;
    }
}

//3. Fungsi hitung biaya tambahan jika parkir lebih dari 8 jam
int hitungBiayaTambahan (int durasi) {
    if (durasi > 8) {
        return 5000;
    }
    return 0;
}

//4. Funsgi hitung total biaya akhir
int hitungTotalBayar (int tarifDasar, int diskon, int biayaTambahan) {
    int totalSetelahDiskon = tarifDasar - diskon;
    int potonganTambahan = 0;

    if (totalSetelahDiskon >= 30000) {
        potonganTambahan = 2000;
    }

    int totalAkhir = totalSetelahDiskon - potonganTambahan + biayaTambahan;

    if (totalAkhir < 0) { //biaya akhir tidak boleh negatif
        totalAkhir = 0;
    }
    return totalAkhir;
}

//5. Fungsi tampilkan rincian transaksi
void tampilkanStruk (int jenisKendaraan, int durasi, int jenisMember, int tarifDasar, int diskon, int biayaTambahan, int totalBayar, int metodePembayaran, int bayar, int kembalian) {
    //hitung ulang diskon tambahan hanya untuk rincian transaksi
    int potonganTambahan = 0;
    if (tarifDasar - diskon >= 30000) {
        potonganTambahan = 2000;
    }

    cout << "\n Rincian Transaksi Parkir\n";
    cout << "============================\n";
    cout << "Jenis Kendaraan   : " << (jenisKendaraan == 1 ? "Motor" : "Mobil") << endl;
    cout << "Durasi Parkir     : " << durasi << " jam\n";
    cout << "Status Member     : " << (jenisMember == 1 ? "Gold" : (jenisMember == 2 ? "Silver" : "Non-member")) << endl;
    cout << "-----------------------------\n";
    cout << "Tarif Dasar       : Rp. " << tarifDasar << endl;
    cout << "Diskon Member     : Rp. " << diskon << endl;

    if (potonganTambahan > 0) {
        cout << "Potongan Tambahan: Rp. " << potonganTambahan << endl; 
    }

    if (biayaTambahan > 0) {
        cout << "Biaya tambahan (>8 Jam): Rp. " << biayaTambahan << endl;
    }

    cout << "------------------------------\n";
    cout << "Total Bayar       : Rp. " << totalBayar << endl;
    cout << "Metode Pembayaran : " << (metodePembayaran == 1 ? "Tunai" : "QRIS") << endl; 

    if (metodePembayaran == 1) {
        cout << "Nominal Pembayaran : Rp. " << bayar << endl;
        cout << "Kembalian          : Rp. " << kembalian << endl;  
    } else {
        cout << "Status Pembayaran : LUNAS (QRIS)\n";
    }
    cout << "===============================\n";
} 

int main() {

    int jenisKendaraan, durasi, jenisMember, metodePembayaran;

    cout << "=== SISTEM PARKIR OTOMATIS ===\n";
    cout << "Pilih Jenis Kendaraan:\n";
    cout << "1. Motor" << endl;
    cout << "2. Mobil" << endl;
    cout << "Pilih 1 atau 2" << endl;
    cin >> jenisKendaraan;

    cout << "Masukkan Durasi Parkir (jam): ";
    cin >> durasi;

    cout << "Pilih Status Member\n";
    cout << "1. Gold" << endl;
    cout << "2. Silver" << endl; 
    cout << "3. Non-member" << endl;
    cin >> jenisMember;


    //Panggil function
    int tarifDasar = hitungTarifParkir(jenisKendaraan, durasi);
    int diskon = hitungDiskon(jenisMember, tarifDasar);
    int biayaTambahan = hitungBiayaTambahan(durasi);
    int totalBayar = hitungTotalBayar(tarifDasar, diskon, biayaTambahan);

    cout << "Total yang harus dibayar adalah: Rp. " << totalBayar << endl;

    cout << "Pilih Metode Pembayaran (1. TUNAI / 2. QRIS): ";
    cin >> metodePembayaran;

    int bayar = 0, kembalian = 0;

    if (metodePembayaran == 1) { //Jika Tunai
        cout << "Masukkan Nominal Uang: Rp.";
        cin >> bayar;

        if(bayar < totalBayar) {
            cout << "\nGAGAL! Uang pembayaran kurang. Transaksi dibatalkan.\n";
            return 0; 
        }
        kembalian = bayar - totalBayar;
    } else { // Jika QRIS dianggap uang pas
        bayar = totalBayar;
    }

    tampilkanStruk (jenisKendaraan, durasi, jenisMember, tarifDasar, diskon, biayaTambahan, totalBayar, metodePembayaran, bayar, kembalian);


    return 0;
}