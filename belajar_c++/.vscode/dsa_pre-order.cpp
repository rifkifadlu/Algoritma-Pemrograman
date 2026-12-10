#include <iostream>                // Mengimpor library standar untuk fitur input & output (seperti cout dan endl)
using namespace std;               // Agar bisa langsung menulis 'cout' dan 'endl' tanpa awalan 'std::'

int main() {                       // Fungsi utama tempat program C++ pertama kali dijalankan
    int arr[] = {7, 12, 9, 11, 3}; // Membuat array berisi 5 angka acak sesuai contoh di W3Schools[cite: 3]
    int n = 5;                     // Menyimpan jumlah total elemen di dalam array (5 angka)

    cout << "Awal  : ";            // Mencetak teks "Awal  : " ke layar sebagai penanda kondisi awal
    for (int k = 0; k < n; k++) {  // Loop 'k' berjalan dari indeks 0 sampai 4 untuk membaca tiap elemen
        cout << arr[k] << " ";     // Mencetak angka pada indeks ke-'k' diikuti spasi
    }                              // Penutup loop pencetakan array awal
    cout << endl << endl;          // Membuat 2 baris kosong agar tampilan output rapi

    // --- INTI ALGORITMA INSERTION SORT ---
    for (int i = 1; i < n; i++) {  // Loop luar: 'i' menunjuk elemen yang mau dipindahkan (mulai indeks 1 karena indeks 0 dianggap sudah urut)
        int currentValue = arr[i]; // Menyimpan angka yang sedang dipegang (arr[i]) agar nilainya tidak hilang saat tertimpa
        int j = i - 1;             // 'j' menunjuk posisi tepat di sebelah kiri 'i' untuk mulai membandingkan ke arah kiri

        // Loop dalam: terus jalan selama 'j' belum mentok kiri (>= 0) DAN angka di kirinya lebih besar dari 'currentValue'
        while (j >= 0 && arr[j] > currentValue) {
            arr[j + 1] = arr[j];   // Geser angka yang lebih besar (arr[j]) satu langkah ke kanan (ke posisi arr[j + 1])
            j--;                   // Mundurkan penunjuk 'j' satu langkah ke kiri untuk mengecek angka sebelumnya
        }                          // Penutup loop 'while' (berhenti jika ketemu angka yang lebih kecil atau sudah mentok di indeks 0)

        arr[j + 1] = currentValue; // Letakkan 'currentValue' tepat di sebelah kanan posisi 'j' terakhir (ruang kosong hasil geseran)

        // --- MENCETAK TAHAPAN TIAP LANGKAH ---
        cout << "Step " << i << " (sisipkan " << currentValue << "): "; // Mencetak nomor langkah & angka yang baru saja disisipkan
        for (int k = 0; k < n; k++) { // Loop 'k' kembali berjalan dari indeks 0 sampai 4 untuk mencetak isi array terbaru
            cout << arr[k] << " ";    // Mencetak tiap elemen array yang posisinya sudah diperbarui
        }                             // Penutup loop pencetakan langkah
        cout << endl;                 // Pindah ke baris baru untuk langkah berikutnya
    }                                 // Penutup loop luar (selesai jika semua angka dari indeks 1 sampai 4 sudah diproses)

    return 0;                      // Mengembalikan angka 0 sebagai tanda program selesai dijalankan dengan sukses
}                                  // Penutup fungsi utama 'main'


