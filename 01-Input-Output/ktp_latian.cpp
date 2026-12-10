#include <iostream>
using namespace std;

int main() {
  string provinsi, kota_kabupaten, nama;
  string nik;
  string agama;
  string tempat_tgl_lahir;
  string jenis_kelamin;
  string alamat;
  char golongan_darah;
  string kel_desa;
  string kecamatan;
  string rt_rw;
  string status_perkawinan;
  string pekerjaan;
  bool kewarganegaraan;
  string berlaku_hingga;

  cout << "Masukkan Provinsi: ";
  getline (cin, provinsi);

  cout << "Masukkan Kota/Kabupaten: ";
  getline (cin, kota_kabupaten);

  cout << "Masukkan NIK: " ;
  cin >> nik;
  cin.ignore();

  cout << "Masukkan Nama: ";
  getline (cin, nama);

  cout << "Masukkan agama: ";
  getline (cin, agama);

  cout << "Tempat Tanggal Lahir: ";
  getline (cin, tempat_tgl_lahir);

  cout << "Jenis Kelamin: ";
  getline (cin, jenis_kelamin);

  cout << "Golongan Darah: ";
  cin >> golongan_darah;
  cin.ignore();

  cout << "Masukkan Alamat: ";
  getline (cin, alamat);

  cout << "Masukkan RT/RW: ";
  getline (cin, rt_rw);

  cout << "Masukkan Kelurahan/Desa: ";
  getline (cin, kel_desa);

  cout << "Masukkan Kecamatan: ";
  getline (cin, kecamatan);

  cout << "Masukkan status perkawinan: ";
  getline (cin, status_perkawinan);

  cout << "Masukkan Pekerjaan: ";
  getline (cin, pekerjaan);

  cout << "Masukkan Kewarganegaraan (1 = WNI, 0 = WNA): ";
  cin >> kewarganegaraan;
  cin.ignore();

  cout << "Berlaku hingga: ";
  getline (cin, berlaku_hingga);

  cout << endl;

  cout << "               " << provinsi << endl;
  cout << "                 " << kota_kabupaten << endl;
  cout << endl;
  cout << endl;
  cout << "NIK              : " << nik << endl;
  cout << "Nama             : " << nama << endl;
  cout << "Tempat/Tgl Lahir : " << tempat_tgl_lahir << endl;
  cout << "Jenis Kelamin    : " << jenis_kelamin << "           Gol. Darah: " << golongan_darah << endl;
  cout << "Alamat           : " << alamat << endl;
  cout << "    RT/RW        : " << rt_rw << endl;
  cout << "    Kel/Desa     : " << kel_desa << endl;
  cout << "    Kecamatan    : " << kecamatan << endl;
  cout << "Agama            : " << agama << endl;
  cout << "Status Perkawinan: " << status_perkawinan << endl;
  cout << "Pekerjaan        : " << pekerjaan << endl;
  cout << "Kewarganegaraan  : "
       << (kewarganegaraan ? "WNI" : "WNA") << endl;
  cout << "Berlaku Hingga   : " << berlaku_hingga << endl;
  cout << "\n" << endl;

  return 0;
}