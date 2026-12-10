#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

const int kelas = 3;
const int mahasiswa = 5;
const int komponen = 4;
const double EPS = 1e-9;
const double batas_lulus = 65.0;

string namaKelas [kelas] = {"TI-1A", "TI-1B", "TI-1C"};
double bobot [komponen] = {0.20, 0.20, 0.25, 0.35};
string namaKomponen [komponen] = {"Tugas", "Kuis", "UTS", "UAS"};


string nama [kelas][mahasiswa] = {
    {"Andi", "Budi", "Citra", "Deni", "Eka"},
    {"Farhan", "Gina", "Hadi", "Intan", "Joko"},
    {"Karin", "Lukman", "Maya", "Nanda", "Oki"}
};
double nilaiAkhir [kelas][mahasiswa];


int nilai[kelas][mahasiswa][komponen] = {
    {{80, 85, 78, 90}, {70, 75, 68, 72}, {90, 88, 92, 95}, {60, 65, 58, 62}, {85, 80, 82, 88}},
    {{78, 80, 75, 82}, {95, 90, 93, 96}, {65, 70, 60, 68}, {88, 85, 87, 90}, {55, 60, 58, 50}},
    {{82, 84, 80, 86}, {75, 78, 72, 76}, {92, 94, 90, 93}, {68, 65, 70, 72}, {80, 76, 78, 82}}
};


string keHurufKecil (string s) {
    for(size_t i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') s[i] - 'A' + 'a';
    }
    return s;
}

string trim(const string &s) {
    size_t awal = s.find_first_not_of(" \t\r\n");
    if (awal == string::npos) return "";
    size_t akhir = s.find_last_not_of(" \t\r\n");
    return s.substr(awal, akhir - awal + 1);
}

// Membaca integer dengan validasi input (return false jika tidak valid / di luar rentang)
bool bacaInt(const string &pesan, int minVal, int maxVal, int &hasil) {
    cout << pesan;
    int x;
    if (!(cin >> x)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return false;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (x < minVal || x > maxVal) return false;
    hasil = x;
    return true;
}

void garis(char c = '=', int n = 70) {
    cout << string(n,c) << endl;
}

void tekanEnter() {
    cout << "\nTekan Enter untuk kembali ke menu...";
    cin.get();
}

// ============== PERHITUNGAN NILAI ==========
double hitungNilaiAkhirMhs(int k, int m) {
    double total = 0;
    for (int j = 0; j < komponen; j++) {
        total += nilai[k][m][j] * bobot[j];
    }
    return total;
}

void hitungSemuaNilaiAkhir() {
    for (int i = 0; i < kelas; i++)
        for (int j = 0; j < mahasiswa; j++)
            nilaiAkhir[i][j] = hitungNilaiAkhirMhs(i, j);
}

char tentukanGrade(double na) {
    if (na >= 85) return 'A';
    if (na >= 75) return 'B';
    if (na >= 65) return 'C';
    if (na >= 50) return 'D';
    return 'E';
}

string tentukanStatus(double na) {
    return (na >= batas_lulus) ? "LULUS" : "TIDAK LULUS";
}
 
bool sama(double a, double b) {
    double d = a - b;
    if (d < 0) d = -d;
    return d < EPS;
}

//Memilih kelas, return -1 jika tidak valid
int pilihKelas() {
    cout << "\nPilih Kelas:\n";
    for (int i = 0; i < kelas; i++)
        cout << "  " << (i + 1) << ". " << namaKelas[i] << endl;
    int p;
    if (!bacaInt("Masukkan pilihan (1-3): ", 1, kelas, p)) {
        cout << "[ERROR] Pilihan kelas tidak valid!\n";
        return -1;
    }
    return p - 1;
}

//Fitur 1
void tampilSeluruhData() {
    cout << "\n";
    garis();
    cout << "              DATA SELURUH MAHASISWA\n";
    garis();
    for (int i = 0; i < kelas; i++) {
        cout << "\nKelas " << namaKelas[i] << endl;
        garis('-');
        cout << left << setw(5) << "No" << setw(15) << "Nama";
        for (int k = 0; k < komponen; k++) cout << setw(10) << namaKomponen[k];
        cout << endl;
        garis('-');
        for (int j = 0; j < mahasiswa; j++) {
            cout << left << setw(5) << (j + 1) << setw(15) << nama[i][j];
            for (int k = 0; k < komponen; k++) cout << setw(10) << nilai[i][j][k];
            cout << endl;
        }
    }
}

//Fitur 2
void tampilBerdasarkanKelas() {
    int k = pilihKelas();
    if (k == -1) return;
    cout << "\nKelas " << namaKelas[k] << endl;
    garis('-');
    cout << left << setw(5) << "No" << setw(15) << "Nama";
    for (int j = 0; j < komponen; j++) cout << setw(10) << namaKomponen[j];
    cout << endl;
    garis('-');
    for (int i = 0; i < mahasiswa; i++) {
        cout << left << setw(5) << (i + 1) << setw(15) << nama[k][i];
        for (int j = 0; j < komponen; j++) cout << setw(10) << nilai[k][i][j];
        cout << endl;
    }
}

//Fitur 3
void tampilNilaiAkhir() {
    hitungSemuaNilaiAkhir();
    cout << "\n";
    garis();
    cout << left << setw(15) << "Nama" << setw(10) << "Kelas" << setw(14) << "Nilai Akhir"
         << setw(8) << "Grade" << setw(15) << "Status" << endl;
    garis();
    cout << fixed << setprecision(2);
    for (int i = 0; i < kelas; i++) {
        for (int j = 0; j < mahasiswa; j++) {
            cout << left << setw(15) << nama[i][j] << setw(10) << namaKelas[i]
                 << setw(14) << nilaiAkhir[i][j] << setw(8) << tentukanGrade(nilaiAkhir[i][j])
                 << setw(15) << tentukanStatus(nilaiAkhir[i][j]) << endl;
        }
        if (i < kelas - 1) garis('-');
    }
}

//Fitur 4
void cariMahasiswa() {
    cout << "\nMasukkan nama mahasiswa yang dicari: ";
    string cari;
    getline(cin, cari);
    cari = keHurufKecil(trim(cari));
 
    bool ketemu = false;
    cout << fixed << setprecision(2);
    for (int i = 0; i < kelas; i++) {
        for (int j = 0; j < mahasiswa; j++) {
            if (keHurufKecil(nama[i][j]) == cari) {
                ketemu = true;
                nilaiAkhir[i][j] = hitungNilaiAkhirMhs(i, j);
                cout << "\n";
                garis('-', 40);
                cout << "Nama Mahasiswa : " << nama[i][j] << endl;
                cout << "Kelas          : " << namaKelas[i] << endl;
                for (int k = 0; k < komponen; k++)
                    cout << left << setw(15) << ("Nilai " + namaKomponen[k]) << ": "
                         << nilai[i][j][k] << endl;
                cout << "Nilai Akhir    : " << nilaiAkhir[i][j] << endl;
                cout << "Grade          : " << tentukanGrade(nilaiAkhir[i][j]) << endl;
                cout << "Status         : " << tentukanStatus(nilaiAkhir[i][j]) << endl;
                garis('-', 40);
            }
        }
    }
    if (!ketemu) cout << "\nMahasiswa tidak ditemukan\n";
}

// Fitur 5
void ubahNilai() {
    int k = pilihKelas();
    if (k == -1) return;
 
    cout << "\nDaftar Mahasiswa kelas " << namaKelas[k] << ":\n";
    for (int i = 0; i < mahasiswa; i++)
        cout << "  " << (i + 1) << ". " << nama[k][i] << endl;
    int m;
    if (!bacaInt("Pilih mahasiswa (1-5): ", 1, mahasiswa, m)) {
        cout << "[ERROR] Pilihan mahasiswa tidak valid!\n";
        return;
    }
    m--;
 
    cout << "\nKomponen nilai " << nama[k][m] << ":\n";
    for (int j = 0; j < komponen; j++)
        cout << "  " << (j + 1) << ". " << namaKomponen[j] << " (saat ini: " << nilai[k][m][j] << ")\n";
    int c;
    if (!bacaInt("Pilih komponen (1-4): ", 1, komponen, c)) {
        cout << "[ERROR] Pilihan komponen tidak valid!\n";
        return;
    }
    c--;
 
    int baru;
    if (!bacaInt("Masukkan nilai baru (0-100): ", 0, 100, baru)) {
        cout << "[ERROR] Nilai harus berupa angka pada rentang 0 sampai 100!\n";
        return;
    }
 
    int lama = nilai[k][m][c];
    nilai[k][m][c] = baru;                        // simpan ke array 3D
    nilaiAkhir[k][m] = hitungNilaiAkhirMhs(k, m); // hitung ulang
 
    cout << fixed << setprecision(2);
    cout << "\nNilai " << namaKomponen[c] << " " << nama[k][m] << " berhasil diubah dari "
         << lama << " menjadi " << baru << ".\n";
    cout << "Nilai Akhir baru : " << nilaiAkhir[k][m] << endl;
    cout << "Grade baru       : " << tentukanGrade(nilaiAkhir[k][m]) << endl;
    cout << "Status baru      : " << tentukanStatus(nilaiAkhir[k][m]) << endl;
}

// Fitur 6
bool harusSebelum(int k, int a, int b) {
    if (!sama(nilaiAkhir[k][a], nilaiAkhir[k][b]))
        return nilaiAkhir[k][a] > nilaiAkhir[k][b];
    return nama[k][a] < nama[k][b];
}
 
void tampilPeringkat() {
    int k = pilihKelas();
    if (k == -1) return;
    hitungSemuaNilaiAkhir();
 
    int idx[mahasiswa];
    for (int i = 0; i < mahasiswa; i++) idx[i] = i;
 
    // Selection sort pada indeks (nama tetap sesuai nilai akhirnya)
    for (int i = 0; i < mahasiswa - 1; i++) {
        int terbaik = i;
        for (int j = i + 1; j < mahasiswa; j++) {
            if (harusSebelum(k, idx[j], idx[terbaik])) terbaik = j;
        }
        int tmp = idx[i];
        idx[i] = idx[terbaik];
        idx[terbaik] = tmp;
    }
 
    cout << "\nPERINGKAT KELAS " << namaKelas[k] << endl;
    garis('-', 55);
    cout << left << setw(10) << "Peringkat" << setw(15) << "Nama" << setw(14) << "Nilai Akhir"
         << setw(8) << "Grade" << endl;
    garis('-', 55);
    cout << fixed << setprecision(2);
    for (int i = 0; i < mahasiswa; i++) {
        int n = idx[i];
        cout << left << setw(10) << (i + 1) << setw(15) << nama[k][n] << setw(14)
             << nilaiAkhir[k][n] << setw(8) << tentukanGrade(nilaiAkhir[k][n]) << endl;
    }
}

//Fitur 7
void statistikPerKelas() {
    int k = pilihKelas();
    if (k == -1) return;
    hitungSemuaNilaiAkhir();
 
    double tertinggi = nilaiAkhir[k][0], terendah = nilaiAkhir[k][0], total = 0;
    int lulus = 0, tidakLulus = 0;
    double totalKomp[komponen] = {0, 0, 0, 0};
 
    for (int i = 0; i < mahasiswa; i++) {
        double na = nilaiAkhir[k][i];
        if (na > tertinggi) tertinggi = na;
        if (na < terendah) terendah = na;
        total += na;
        if (na >= batas_lulus) lulus++; else tidakLulus++;
        for (int j = 0; j < komponen; j++) totalKomp[j] += nilai[k][i][j];
    }
 
    double rataKomp[komponen];
    for (int j = 0; j < komponen; j++) rataKomp[j] = totalKomp[j] / mahasiswa;
 
    double rataMin = rataKomp[0];
    for (int j = 1; j < komponen; j++)
        if (rataKomp[j] < rataMin) rataMin = rataKomp[j];
 
    cout << fixed << setprecision(2);
    cout << "\nANALISIS STATISTIK KELAS " << namaKelas[k] << endl;
    garis('-', 55);
 
    cout << "1. Nilai akhir tertinggi : " << tertinggi << " (";
    bool pertama = true;
    for (int i = 0; i < mahasiswa; i++)
        if (sama(nilaiAkhir[k][i], tertinggi)) {
            if (!pertama) cout << ", ";
            cout << nama[k][i];
            pertama = false;
        }
    cout << ")\n";
 
    cout << "2. Nilai akhir terendah  : " << terendah << " (";
    pertama = true;
    for (int i = 0; i < mahasiswa; i++)
        if (sama(nilaiAkhir[k][i], terendah)) {
            if (!pertama) cout << ", ";
            cout << nama[k][i];
            pertama = false;
        }
    cout << ")\n";
 
    cout << "3. Rata-rata nilai akhir : " << (total / mahasiswa) << endl;
    cout << "4. Jumlah lulus          : " << lulus << endl;
    cout << "5. Jumlah tidak lulus    : " << tidakLulus << endl;
    for (int j = 0; j < komponen; j++)
        cout << (6 + j) << ". Rata-rata nilai " << left << setw(6) << namaKomponen[j] << ": "
             << rataKomp[j] << endl;
 
    cout << "10. Komponen rata-rata terendah : ";
    pertama = true;
    for (int j = 0; j < komponen; j++)
        if (sama(rataKomp[j], rataMin)) {
            if (!pertama) cout << ", ";
            cout << namaKomponen[j];
            pertama = false;
        }
    cout << " (" << rataMin << ")\n";
}

// Fitur 8
void analisisSeluruhKelas() {
    hitungSemuaNilaiAkhir();
 
    double rataKelas[kelas];
    double tertinggi = nilaiAkhir[0][0], terendah = nilaiAkhir[0][0];
    int lulus = 0, tidakLulus = 0;
 
    for (int i = 0; i < kelas; i++) {
        double total = 0;
        for (int j = 0; j < mahasiswa; j++) {
            double na = nilaiAkhir[i][j];
            total += na;
            if (na > tertinggi) tertinggi = na;
            if (na < terendah) terendah = na;
            if (na >= batas_lulus) lulus++; else tidakLulus++;
        }
        rataKelas[i] = total / mahasiswa;
    }
 
    double rataMax = rataKelas[0];
    for (int i = 1; i < kelas; i++)
        if (rataKelas[i] > rataMax) rataMax = rataKelas[i];
 
    int totalMhs = kelas * mahasiswa;
    cout << fixed << setprecision(2);
    cout << "\nANALISIS SELURUH KELAS\n";
    garis('-', 55);
    for (int i = 0; i < kelas; i++)
        cout << (i + 1) << ". Rata-rata nilai akhir kelas " << namaKelas[i] << " : "
             << rataKelas[i] << endl;
 
    cout << "4. Kelas dengan rata-rata tertinggi : ";
    bool pertama = true;
    for (int i = 0; i < kelas; i++)
        if (sama(rataKelas[i], rataMax)) {
            if (!pertama) cout << ", ";
            cout << namaKelas[i];
            pertama = false;
        }
    cout << " (" << rataMax << ")\n";
 
    cout << "5. Jumlah seluruh mahasiswa lulus       : " << lulus << endl;
    cout << "6. Jumlah seluruh mahasiswa tidak lulus : " << tidakLulus << endl;
    cout << "7. Persentase kelulusan                 : "
         << (lulus * 100.0 / totalMhs) << " %\n";
 
    cout << "8. Nilai akhir tertinggi seluruh kelas  : " << tertinggi << endl;
    for (int i = 0; i < kelas; i++)
        for (int j = 0; j < mahasiswa; j++)
            if (sama(nilaiAkhir[i][j], tertinggi))
                cout << "     - " << nama[i][j] << " (" << namaKelas[i] << ")\n";
 
    cout << "9. Nilai akhir terendah seluruh kelas   : " << terendah << endl;
    for (int i = 0; i < kelas; i++)
        for (int j = 0; j < mahasiswa; j++)
            if (sama(nilaiAkhir[i][j], terendah))
                cout << "     - " << nama[i][j] << " (" << namaKelas[i] << ")\n";
}

//Fitur 9
void tampilRemedial() {
    hitungSemuaNilaiAkhir();
 
    // Kumpulkan mahasiswa remedial (maks. seluruh mahasiswa)
    int kelasIdx[kelas * mahasiswa];
    int mhsIdx[kelas * mahasiswa];
    int jumlah = 0;
 
    for (int i = 0; i < kelas; i++)
        for (int j = 0; j < mahasiswa; j++)
            if (nilaiAkhir[i][j] < batas_lulus) {
                kelasIdx[jumlah] = i;
                mhsIdx[jumlah] = j;
                jumlah++;
            }
 
    if (jumlah == 0) {
        cout << "\nTidak ada mahasiswa remedial.\n";
        return;
    }
 
    // Selection sort: nilai akhir terendah -> tertinggi (tie: nama alfabetis)
    for (int i = 0; i < jumlah - 1; i++) {
        int pilih = i;
        for (int j = i + 1; j < jumlah; j++) {
            double a = nilaiAkhir[kelasIdx[j]][mhsIdx[j]];
            double b = nilaiAkhir[kelasIdx[pilih]][mhsIdx[pilih]];
            bool lebihKecil;
            if (!sama(a, b)) lebihKecil = a < b;
            else lebihKecil = nama[kelasIdx[j]][mhsIdx[j]] < nama[kelasIdx[pilih]][mhsIdx[pilih]];
            if (lebihKecil) pilih = j;
        }
        int t = kelasIdx[i]; kelasIdx[i] = kelasIdx[pilih]; kelasIdx[pilih] = t;
        t = mhsIdx[i]; mhsIdx[i] = mhsIdx[pilih]; mhsIdx[pilih] = t;
    }
 
    cout << fixed << setprecision(2);
    cout << "\nDAFTAR MAHASISWA REMEDIAL (Nilai Akhir < 65)\n";
    garis('-', 70);
    cout << left << setw(5) << "No" << setw(14) << "Nama" << setw(9) << "Kelas"
         << setw(13) << "Nilai Akhir" << "Komponen Terendah" << endl;
    garis('-', 70);
 
    for (int i = 0; i < jumlah; i++) {
        int k = kelasIdx[i], m = mhsIdx[i];
 
        int minNilai = nilai[k][m][0];
        for (int j = 1; j < komponen; j++)
            if (nilai[k][m][j] < minNilai) minNilai = nilai[k][m][j];
 
        cout << left << setw(5) << (i + 1) << setw(14) << nama[k][m] << setw(9) << namaKelas[k]
             << setw(13) << nilaiAkhir[k][m];
        bool pertama = true;
        for (int j = 0; j < komponen; j++)
            if (nilai[k][m][j] == minNilai) {
                if (!pertama) cout << ", ";
                cout << namaKomponen[j];
                pertama = false;
            }
        cout << " (" << minNilai << ")" << endl;
    }
}

//============= Menu Utama =============
void tampilMenu() {
    cout << "\n";
    garis('=', 40);
    cout << " SISTEM MONITORING NILAI MAHASISWA\n";
    garis('=', 40);
    cout << "1. Tampilkan Seluruh Data Mahasiswa\n";
    cout << "2. Tampilkan Nilai Berdasarkan Kelas\n";
    cout << "3. Hitung dan Tampilkan Nilai Akhir\n";
    cout << "4. Cari Mahasiswa\n";
    cout << "5. Ubah Nilai Mahasiswa\n";
    cout << "6. Tampilkan Peringkat Mahasiswa\n";
    cout << "7. Analisis Statistik Per Kelas\n";
    cout << "8. Analisis Seluruh Kelas\n";
    cout << "9. Tampilkan Mahasiswa Remedial\n";
    cout << "0. Keluar\n";
    garis('=', 40);
    cout << "Pilih Menu: ";
}
 
int main() {
    hitungSemuaNilaiAkhir();
 
    int pilihan = -1;
    do {
        tampilMenu();
        if (!(cin >> pilihan)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\n[ERROR] Input harus berupa angka!\n";
            pilihan = -1;
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
 
        switch (pilihan) {
        case 1: tampilSeluruhData(); break;
        case 2: tampilBerdasarkanKelas(); break;
        case 3: tampilNilaiAkhir(); break;
        case 4: cariMahasiswa(); break;
        case 5: ubahNilai(); break;
        case 6: tampilPeringkat(); break;
        case 7: statistikPerKelas(); break;
        case 8: analisisSeluruhKelas(); break;
        case 9: tampilRemedial(); break;
        case 0: cout << "\nTerima kasih. Program selesai.\n"; break;
        default: cout << "\n[ERROR] Menu tidak valid! Pilih 0-9.\n";
        }
        if (pilihan >= 1 && pilihan <= 9) tekanEnter();
    } while (pilihan != 0);
 
    return 0;
}