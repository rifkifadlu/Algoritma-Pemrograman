# Algoritma & Pemrograman (C++) — Semester 1

Kumpulan tugas praktikum, latihan dasar, hingga proyek ujian (UTS & UAS) untuk mata kuliah **Algoritma dan Pemrograman** menggunakan bahasa **C++**.

## Struktur Materi

| No | Folder Materi | Daftar File | Deskripsi Singkat |
| :- | :--- | :--- | :--- |
| 01 | [`01-Input-Output`](./01-Input-Output) | `ktp_latian.cpp` | Latihan dasar input (`cin`) dan output (`cout`) data KTP. |
| 02 | [`02-Percabangan`](./02-Percabangan) | `flowchartnilai.cpp`<br>`Sistem_login.cpp` | Implementasi logika kondisi (`if-else`) untuk penilaian dan validasi login. |
| 03 | [`03-Perulangan`](./03-Perulangan) | `mengisibensin.cpp`<br>`pinatm.cpp`<br>`catatpengeluaran.cpp`<br>`ceksuhutubuh.cpp`<br>`menabung30hari.cpp`<br>`jumlahlangkah.cpp`<br>`latianfizzbazz.cpp`<br>`loopbintang.cpp`<br>`forloop.cpp` | Berbagai studi kasus perulangan (`for`, `while`, `do-while`), *nested loop*, hingga perbandingan kecepatan eksekusi loop dan rekursi. |
| 04 | [`04-Fungsi-dan-Prosedur`](./04-Fungsi-dan-Prosedur) | `kalkutor.cpp`<br>`parkir.cpp` | Modularisasi program menggunakan fungsi (`return`) dan prosedur (`void`) pada kalkulator dan sistem tarif parkir. |
| 05 | [`05-Array`](./05-Array) | `arrays_data_mahasiswa.cpp`<br>`monitoring_nilai.cpp` | Pengelolaan data mahasiswa dan nilai akademik menggunakan array 1 dimensi maupun multidimensi. |
| 06 | [`06-Sorting`](./06-Sorting) | `dsa_pre-order.cpp` | Implementasi algoritma pengurutan *Insertion Sort* beserta jejak iterasinya. |
| 07 | [`07-UTS-dan-UAS`](./07-UTS-dan-UAS) | `utsalgoritma.cpp`<br>`uasalgortima.cpp` | **UTS:** Sistem kasir dan rekap transaksi penjualan.<br>**UAS:** Sistem pengelolaan, pencarian, dan pengurutan (*Selection Sort*) nilai siswa. |

## Cara Menjalankan Program

Pastikan compiler **G++ (MinGW)** sudah terpasang di perangkat, lalu jalankan perintah berikut di terminal:

```bash
g++ nama_file.cpp -o output
./output
