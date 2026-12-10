// ============================================================
// NILAISORT - Aplikasi Konsol Pengelolaan dan Pemeringkatan Nilai Siswa
// Bahasa    : C++ (Standar C++17)
// Kompilasi : g++ -std=c++17 -Wall -Wextra -pedantic NilaiSort.cpp -o NilaiSort
// ============================================================

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

// Penanggung Jawab: Gathan Abieza (Struktur Data Siswa & Kontainer vector)
struct Siswa {
    int id{};
    string nama;
    string kelas;
    double nilai{};
};

vector<Siswa> daftarSiswa;
const double KKM_LULUS = 75.0;

// ============================================================
// MODUL 1: VALIDASI MASUKAN & PENGOLAHAN STRING
// ============================================================

// Penanggung Jawab: Ghufron Abdullah Afifi (Pengolahan String & Validasi Teks)
string trim(const string& s) {
    size_t awal = s.find_first_not_of(" \t\r\n");
    if (awal == string::npos) return "";
    size_t akhir = s.find_last_not_of(" \t\r\n");
    return s.substr(awal, akhir - awal + 1);
}

// Penanggung Jawab: Ghufron Abdullah Afifi
string lowerCase(string s) {
    transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
        return static_cast<char>(tolower(c));
    });
    return s;
}

// Penanggung Jawab: Ghufron Abdullah Afifi
string inputString(const string& prompt) {
    string s;
    while (true) {
        cout << prompt;
        if (!getline(cin, s)) {
            if (cin.eof()) {
                cout << "\nAliran input berakhir. Program ditutup dengan aman.\n";
                exit(0);
            }
            cin.clear();
            cout << "[!] Input tidak terbaca. Coba lagi.\n";
            continue;
        }
        s = trim(s);
        if (!s.empty()) return s;
        cout << "[!] Input tidak boleh kosong.\n";
    }
}

// Penanggung Jawab: Raihan Ade Sulaiman (Validasi Input Numerik)
int inputInteger(const string& prompt, int minimum = 0, int maksimum = 1000000) {
    string s;
    int nilai;
    while (true) {
        cout << prompt;
        if (!getline(cin, s)) {
            if (cin.eof()) {
                cout << "\nAliran input berakhir. Program ditutup dengan aman.\n";
                exit(0);
            }
            cin.clear();
            cout << "[!] Input tidak terbaca.\n";
            continue;
        }
        s = trim(s);
        stringstream ss(s);
        char sisa;
        if ((ss >> nilai) && !(ss >> sisa) && nilai >= minimum && nilai <= maksimum) {
            return nilai;
        }
        cout << "[!] Masukkan bilangan bulat antara " << minimum << " hingga " << maksimum << ".\n";
    }
}

// Penanggung Jawab: Raihan Ade Sulaiman
double inputNilai(const string& prompt, double minimum = 0.0, double maksimum = 100.0) {
    string s;
    double nilai;
    while (true) {
        cout << prompt;
        if (!getline(cin, s)) {
            if (cin.eof()) {
                cout << "\nAliran input berakhir. Program ditutup dengan aman.\n";
                exit(0);
            }
            cin.clear();
            cout << "[!] Input tidak terbaca.\n";
            continue;
        }
        s = trim(s);
        for (char& c : s) {
            if (c == ',') c = '.';
        }
        stringstream ss(s);
        char sisa;
        if ((ss >> nilai) && !(ss >> sisa) && nilai >= minimum && nilai <= maksimum) {
            return round(nilai * 100.0) / 100.0;
        }
        cout << "[!] Nilai harus berada pada rentang " << minimum << " sampai " << maksimum << ".\n";
    }
}

// Penanggung Jawab: Faidza Ramadhani Nurul H (Konversi Huruf Mutu & Status)
pair<string, string> tentukanPredikat(double nilai) {
    if (nilai >= 85.0) return {"A", "Lulus"};
    if (nilai >= 75.0) return {"B", "Lulus"};
    if (nilai >= 65.0) return {"C", "Remedial"};
    if (nilai >= 50.0) return {"D", "Remedial"};
    return {"E", "Remedial"};
}

// ============================================================
// MODUL 2: INISIALISASI DATA AWAL (MEMORI)
// ============================================================

// Penanggung Jawab: Gathan Abieza (Inisialisasi Data Awal)
void isiDataAwal() {
    daftarSiswa = {
        {1, "Raihan Ade Sulaiman", "RKS-1A", 77.0},
        {2, "Gathan Abieza", "RKS-1A", 63.0},
        {3, "Nicola Al Ghifarri Sumbogo", "RKS-1A", 68.0},
        {4, "Ilyas Khalifaturrahman ", "RKS-1A", 71.0},
        {5, "Rifki Fadlurahman", "RKS-1A", 62.0},
        {6, "Ghufron Abdullah Afifi", "RKS-1A", 69.0},
        {7, "Faidza Ramadhani Nurul H", "RKS-1A", 80.0}
    };
}

// ============================================================
// MODUL 3: PENGELOLAAN DATA SISWA (CRUD)
// ============================================================

// Penanggung Jawab: Ilyas Khalifaturrahman (Pencarian Indeks by ID)
int cariIndeksById(int idTarget) {
    for (size_t i = 0; i < daftarSiswa.size(); ++i) {
        if (daftarSiswa[i].id == idTarget) return static_cast<int>(i);
    }
    return -1;
}

// Penanggung Jawab: Nicola Al Ghifarri Sumbogo (Menampilkan Daftar Siswa)
void tampilkanDaftar(const vector<Siswa>& daftar, const string& judul = "DAFTAR NILAI SISWA") {
    cout << "\n==================== " << judul << " ====================\n";
    cout << left << setw(4) << "No" << setw(5) << "ID" << setw(22) << "Nama Siswa"
         << setw(10) << "Kelas" << right << setw(8) << "Nilai"
         << setw(7) << "Mutu" << "  " << left << setw(10) << "Status" << '\n';
    cout << string(70, '-') << '\n';

    if (daftar.empty()) {
        cout << "Belum ada data siswa tersimpan.\n";
        return;
    }
    for (size_t i = 0; i < daftar.size(); ++i) {
        auto [mutu, status] = tentukanPredikat(daftar[i].nilai);
        cout << left << setw(4) << (i + 1)
             << setw(5) << daftar[i].id
             << setw(22) << daftar[i].nama.substr(0, 21)
             << setw(10) << daftar[i].kelas.substr(0, 9)
             << right << setw(8) << fixed << setprecision(2) << daftar[i].nilai
             << setw(7) << mutu << "  " << left << setw(10) << status << '\n';
    }
}

// Penanggung Jawab: Gathan Abieza (Tambah Data Siswa)
void tambahSiswa() {
    Siswa s;
    s.id = 1;
    for (const auto& item : daftarSiswa) {
        s.id = max(s.id, item.id + 1);
    }
    cout << "\n--- Tambah Data Nilai Siswa ---\n";
    s.nama = inputString("Nama lengkap siswa : ");
    s.kelas = inputString("Kelas              : ");
    s.nilai = inputNilai("Nilai (0 - 100)    : ");
    daftarSiswa.push_back(s);
    cout << "[+] Data siswa '" << s.nama << "' berhasil ditambahkan dengan ID " << s.id << ".\n";
}

// Penanggung Jawab: Nicola Al Ghifarri Sumbogo (Ubah Data Siswa)
void ubahSiswa() {
    tampilkanDaftar(daftarSiswa);
    if (daftarSiswa.empty()) return;
    int idTarget = inputInteger("\nMasukkan ID siswa yang akan diubah: ", 1);
    int idx = cariIndeksById(idTarget);
    if (idx < 0) {
        cout << "[!] Siswa dengan ID " << idTarget << " tidak ditemukan.\n";
        return;
    }
    cout << "Mengubah data untuk: " << daftarSiswa[idx].nama
         << " (Nilai saat ini: " << fixed << setprecision(2) << daftarSiswa[idx].nilai << ")\n";
    daftarSiswa[idx].nama = inputString("Nama baru          : ");
    daftarSiswa[idx].kelas = inputString("Kelas baru         : ");
    daftarSiswa[idx].nilai = inputNilai("Nilai baru (0-100) : ");
    cout << "[+] Data siswa berhasil diperbarui.\n";
}

// Penanggung Jawab: Ilyas Khalifaturrahman (Hapus Data Siswa)
void hapusSiswa() {
    tampilkanDaftar(daftarSiswa);
    if (daftarSiswa.empty()) return;
    int idTarget = inputInteger("\nMasukkan ID siswa yang akan dihapus: ", 1);
    int idx = cariIndeksById(idTarget);
    if (idx < 0) {
        cout << "[!] Siswa dengan ID " << idTarget << " tidak ditemukan.\n";
        return;
    }
    string namaTerhapus = daftarSiswa[idx].nama;
    daftarSiswa.erase(daftarSiswa.begin() + idx);
    cout << "[+] Data siswa '" << namaTerhapus << "' (ID " << idTarget << ") berhasil dihapus.\n";
}

// ============================================================
// MODUL 4: ALGORITMA SELECTION SORT & PENCARIAN
// ============================================================

// Penanggung Jawab: Rifki Fadlurahman (Jejak Iterasi Selection Sort)
void cetakJejakNilai(const vector<Siswa>& data, const string& label) {
    cout << left << setw(19) << label << ": [";
    for (size_t k = 0; k < data.size(); ++k) {
        cout << fixed << setprecision(0) << data[k].nilai;
        if (k + 1 < data.size()) cout << ", ";
    }
    cout << "]\n";
}

// Penanggung Jawab: Rifki Fadlurahman (Algoritma Selection Sort)
vector<Siswa> selectionSortSiswa(const vector<Siswa>& sumber, bool descending,
                                 bool tampilkanTrace, int& perbandingan, int& pertukaran) {
    vector<Siswa> hasil = sumber;
    size_t n = hasil.size();
    perbandingan = 0;
    pertukaran = 0;

    if (tampilkanTrace && n > 1) {
        cout << '\n';
        cetakJejakNilai(hasil, "Data Awal");
    }

    for (size_t i = 0; i + 1 < n; ++i) {
        size_t targetIdx = i;
        for (size_t j = i + 1; j < n; ++j) {
            ++perbandingan;
            if (descending) {
                if (hasil[j].nilai > hasil[targetIdx].nilai) targetIdx = j;
            } else {
                if (hasil[j].nilai < hasil[targetIdx].nilai) targetIdx = j;
            }
        }
        if (targetIdx != i) {
            swap(hasil[i], hasil[targetIdx]);
            ++pertukaran;
        }
        if (tampilkanTrace) {
            cetakJejakNilai(hasil, "Proses ke-" + to_string(i + 1));
        }
    }
    return hasil;
}

// Penanggung Jawab: Rifki Fadlurahman (Menu Pengurutan Nilai)
void menuUrutkanNilai() {
    if (daftarSiswa.empty()) {
        cout << "\n[!] Daftar siswa kosong.\n";
        return;
    }
    cout << "\n--- Pengurutan Nilai (Selection Sort) ---\n";
    cout << "1. Nilai Tertinggi ke Terendah (Descending - Pemeringkatan)\n";
    cout << "2. Nilai Terendah ke Tertinggi (Ascending)\n";
    int pilihan = inputInteger("Pilih mode pengurutan (1-2): ", 1, 2);
    int trace = inputInteger("Tampilkan jejak langkah per iterasi? (1=Ya, 0=Tidak): ", 0, 1);

    bool isDesc = (pilihan == 1);
    int cmpCount = 0, swapCount = 0;
    vector<Siswa> terurut = selectionSortSiswa(daftarSiswa, isDesc, trace == 1, cmpCount, swapCount);

    string label = isDesc ? "TERTINGGI KE TERENDAH" : "TERENDAH KE TERTINGGI";
    tampilkanDaftar(terurut, "HASIL SELECTION SORT (" + label + ")");
    cout << "Statistik Algoritma -> Total Perbandingan: " << cmpCount
         << " | Total Pertukaran: " << swapCount << '\n';
}

// Penanggung Jawab: Ilyas Khalifaturrahman (Pencarian Nama/Kelas)
void cariSiswa() {
    if (daftarSiswa.empty()) {
        cout << "\n[!] Daftar siswa kosong.\n";
        return;
    }
    string kataKunci = lowerCase(inputString("\nMasukkan potongan nama atau kelas: "));
    vector<Siswa> hasil;
    for (const auto& s : daftarSiswa) {
        if (lowerCase(s.nama).find(kataKunci) != string::npos ||
            lowerCase(s.kelas).find(kataKunci) != string::npos) {
            hasil.push_back(s);
        }
    }
    if (hasil.empty()) {
        cout << "[!] Tidak ditemukan siswa dengan kata kunci '" << kataKunci << "'.\n";
        return;
    }
    string kataUpper = kataKunci;
    transform(kataUpper.begin(), kataUpper.end(), kataUpper.begin(), [](unsigned char c) {
        return static_cast<char>(toupper(c));
    });
    tampilkanDaftar(hasil, "HASIL PENCARIAN '" + kataUpper + "'");
}

// ============================================================
// MODUL 5: LAPORAN NILAI TERTINGGI DI TERMINAL
// ============================================================

// Penanggung Jawab: Faidza Ramadhani Nurul H (Laporan Nilai Tertinggi & Peringkat)
void tampilkanLaporanPeringkat() {
    if (daftarSiswa.empty()) {
        cout << "\n[!] Tidak ada data untuk dibuatkan laporan.\n";
        return;
    }
    int cmp = 0, swp = 0;
    vector<Siswa> terurut = selectionSortSiswa(daftarSiswa, true, false, cmp, swp);

    const Siswa& tertinggi = terurut.front();
    const Siswa& terendah = terurut.back();
    double total = 0.0;
    int jumlahLulus = 0;
    for (const auto& s : terurut) {
        total += s.nilai;
        if (s.nilai >= KKM_LULUS) ++jumlahLulus;
    }
    double rataRata = total / static_cast<double>(terurut.size());
    int jumlahRemedial = static_cast<int>(terurut.size()) - jumlahLulus;

    cout << "\n================ LAPORAN PEMERINGKATAN NILAI SISWA ================\n"
         << "Jumlah Siswa        : " << terurut.size() << '\n'
         << "Nilai Tertinggi     : " << fixed << setprecision(2) << tertinggi.nilai
         << " (" << tertinggi.nama << " - " << tertinggi.kelas << ")\n"
         << "Nilai Terendah      : " << fixed << setprecision(2) << terendah.nilai
         << " (" << terendah.nama << " - " << terendah.kelas << ")\n"
         << "Rata-rata Kelas     : " << fixed << setprecision(2) << rataRata << '\n'
         << "Lulus (Nilai >= 75) : " << jumlahLulus << " siswa\n"
         << "Remedial (< 75)     : " << jumlahRemedial << " siswa\n"
         << string(67, '-') << '\n'
         << left << setw(10) << "Peringkat" << setw(5) << "ID" << setw(22) << "Nama Siswa"
         << setw(10) << "Kelas" << right << setw(8) << "Nilai" << setw(7) << "Mutu" << '\n'
         << string(67, '-') << '\n';

    for (size_t i = 0; i < terurut.size(); ++i) {
        auto [mutu, status] = tentukanPredikat(terurut[i].nilai);
        (void)status;
        cout << left << setw(10) << (i + 1)
             << setw(5) << terurut[i].id
             << setw(22) << terurut[i].nama.substr(0, 21)
             << setw(10) << terurut[i].kelas.substr(0, 9)
             << right << setw(8) << fixed << setprecision(2) << terurut[i].nilai
             << setw(7) << mutu << '\n';
    }
    cout << string(67, '=') << '\n';
}

// ============================================================
// MODUL 6: MENU UTAMA
// ============================================================

// Penanggung Jawab: Raihan Ade Sulaiman (Menu Utama)
void tampilkanMenu() {
    cout << "\n==================================================\n"
         << "   NILAISORT - PEMERINGKATAN NILAI SELECTION SORT \n"
         << "==================================================\n"
         << "1. Tampilkan daftar nilai siswa\n"
         << "2. Tambah data siswa\n"
         << "3. Ubah data nilai siswa\n"
         << "4. Hapus data siswa\n"
         << "5. Urutkan nilai siswa (Selection Sort)\n"
         << "6. Cari data siswa\n"
         << "7. Laporan nilai tertinggi dan peringkat\n"
         << "0. Keluar program\n"
         << "--------------------------------------------------\n";
}

// Penanggung Jawab: Raihan Ade Sulaiman (Fungsi Utama Program)
int main() {
    isiDataAwal();

    cout << "Data awal dimuat (" << daftarSiswa.size() << " siswa). Selamat datang di NilaiSort.\n";
    while (true) {
        tampilkanMenu();
        int pilihan = inputInteger("Pilih menu (0-7): ", 0, 7);
        switch (pilihan) {
            case 1: tampilkanDaftar(daftarSiswa); break;
            case 2: tambahSiswa(); break;
            case 3: ubahSiswa(); break;
            case 4: hapusSiswa(); break;
            case 5: menuUrutkanNilai(); break;
            case 6: cariSiswa(); break;
            case 7: tampilkanLaporanPeringkat(); break;
            case 0:
                cout << "Program selesai. Terima kasih telah menggunakan NilaiSort.\n";
                return 0;
        }
    }
}