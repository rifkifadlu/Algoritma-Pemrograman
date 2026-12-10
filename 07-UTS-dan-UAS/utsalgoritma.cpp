#include <iostream>
using namespace std;

int main() {
    
    int N, i;
    int kode, jumlah;
    long long harga, subtotal, total;
    int persen;
    long long diskon, totalAkhir;
    long long bayar, kembalian;
    char kartu, metode;

    // Variabel rekap
    long long omzet = 0, maks = 0;
    int nDiskon = 0, nTunai = 0, nQRIS = 0;

    // ===== Input jumlah transaksi =====
    cout << "Masukkan jumlah transaksi (N): ";
    cin >> N;

    cout << "\nDaftar menu:\n";
    cout << "1. Nasi Goreng  Rp18.000\n";
    cout << "2. Mie Goreng   Rp15.000\n";
    cout << "3. Ayam Geprek  Rp20.000\n";
    cout << "4. Es Teh       Rp5.000\n";
    cout << "5. Kopi         Rp8.000\n";

    // ===== Loop transaksi =====
    i = 1;
    while (i <= N) {
        cout << "\n===== Transaksi ke-" << i << " =====\n";
        total = 0;

        // ----- Loop input barang -----
        cout << "Masukkan kode menu (0 = selesai): ";
        cin >> kode;
        while (kode != 0) {
            // Seleksi kode menu
            switch (kode) {
                case 1: harga = 18000; break;
                case 2: harga = 15000; break;
                case 3: harga = 20000; break;
                case 4: harga = 5000;  break;
                case 5: harga = 8000;  break;
                default: harga = 0;    break;
            }

            if (harga == 0) {
                cout << "Kode menu salah!\n";
            } else {
                cout << "Jumlah barang: ";
                cin >> jumlah;
                subtotal = harga * jumlah;
                total = total + subtotal;
                cout << "Subtotal menu: Rp" << subtotal << "\n";
            }

            cout << "Masukkan kode menu (0 = selesai): ";
            cin >> kode;
        }

        cout << "Total belanja (sebelum diskon): Rp" << total << "\n";

        // ----- Seleksi diskon berdasarkan total belanja -----
        if (total < 50000) {
            persen = 0;
        } else if (total < 100000) {
            persen = 5;
        } else if (total < 150000) {
            persen = 10;
        } else {
            persen = 15;
        }

        diskon = total * persen / 100;
        totalAkhir = total - diskon;
        cout << "Diskon " << persen << "%: Rp" << diskon << "\n";

        // ----- Pengecekan kartu mahasiswa -----
        cout << "Apakah punya kartu mahasiswa aktif? (y/t): ";
        cin >> kartu;
        if ((kartu == 'y' || kartu == 'Y') && totalAkhir >= 50000) {
            totalAkhir = totalAkhir - 5000;
            cout << "Tambahan potongan mahasiswa: Rp5.000\n";
        }

        // Hitung transaksi yang mendapat diskon (bertingkat / mahasiswa)
        if (totalAkhir < total) {
            nDiskon = nDiskon + 1;
        }

        cout << "Total akhir: Rp" << totalAkhir << "\n";

        // ----- Seleksi metode pembayaran -----
        cout << "Metode pembayaran (T = Tunai, Q = QRIS): ";
        cin >> metode;

        if (metode == 'T' || metode == 't') {
            // Ulangi input sampai uang mencukupi
            do {
                cout << "Masukkan uang pembayaran: Rp";
                cin >> bayar;
                if (bayar < totalAkhir) {
                    cout << "Uang pembayaran tidak mencukupi\n";
                }
            } while (bayar < totalAkhir);

            kembalian = bayar - totalAkhir;
            nTunai = nTunai + 1;
            cout << "Kembalian: Rp" << kembalian << "\n";
        } else {
            // QRIS: pembayaran selalu sesuai total akhir
            bayar = totalAkhir;
            nQRIS = nQRIS + 1;
            cout << "Pembayaran QRIS sebesar Rp" << bayar << " berhasil\n";
        }

        // ----- Proses rekap -----
        omzet = omzet + totalAkhir;
        if (totalAkhir > maks) {
            maks = totalAkhir;
        }

        i = i + 1;
    }

    // ===== Output rekap =====
    cout << "\n========== REKAP ==========\n";
    cout << "Total omzet                  : Rp" << omzet << "\n";
    cout << "Jumlah transaksi diskon      : " << nDiskon << "\n";
    cout << "Jumlah transaksi tunai       : " << nTunai << "\n";
    cout << "Jumlah transaksi QRIS        : " << nQRIS << "\n";
    cout << "Transaksi pembayaran terbesar: Rp" << maks << "\n";

    return 0;
}