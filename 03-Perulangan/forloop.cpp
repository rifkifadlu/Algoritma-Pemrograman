#include <iostream>
#include <chrono>
#include <iomanip>

using namespace std;
using namespace std :: chrono;

long long hitung_rekursi(long long n) {
    if (n == 0) return 0;
    return n + hitung_rekursi (n-1) ;
}

int main () {
    long long n = 50000;
    long long hasil = 0;
    long long i = 1;

    cout << "Perbandingan Kecepatan Menghitung Menggunakan 4 loop\n";
    cout << "----------------------------------------------------\n";

    //1. Menghitung For Loop
    hasil = 0;
    auto start_for = high_resolution_clock :: now();
    for (long long j = 1; j <= n; j++) {
        hasil += j;
    }
    auto stop_for = high_resolution_clock :: now();
    duration<double> waktu_for = stop_for - start_for;
    cout << "1. For Loop\n";
    cout << "Hasil: " << hasil << " Waktu: "<< fixed << waktu_for.count() << " detik\n";
    

    //2. Menhitung While Loop
    hasil = 0;
    i = 1;
    auto start_while = high_resolution_clock :: now();
    while (i <= n) {
        hasil += i;
        i++;
    }
    auto stop_while = high_resolution_clock :: now();
    duration<double> waktu_while = stop_while - start_while;
    cout << "2. While Loop\n";
    cout << "Hasil: " << hasil << " Waktu: "<< fixed << waktu_while.count() << " detik\n";


    //3. Menghitung Do-while Loop
    hasil = 0;
    i = 1;
    auto start_do = high_resolution_clock :: now();
    do
    {
        hasil += i;
        i++;
    } while (i <= n);
    auto stop_do = high_resolution_clock :: now();
    duration<double> waktu_do = stop_do - start_do;
    cout << "3. Do-While Loop\n";
    cout << "Hasil: " << hasil << " Waktu: "<< fixed << waktu_do.count() << " detik\n";


    //4. Menghitung Rekursi
    auto start_rec = high_resolution_clock :: now();
    hasil = hitung_rekursi(n);
    auto stop_rec = high_resolution_clock :: now();
    duration<double> waktu_rec = stop_rec - start_rec;
    cout << "4. Rekursi\n";
    cout << "Hasil: " << hasil << " Waktu: "<< fixed << waktu_rec.count() << " detik\n";

    cout << "-----------------------------------------------------\n";



     
    return 0;
} 