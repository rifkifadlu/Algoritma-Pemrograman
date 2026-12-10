#include <iostream>
using namespace std;

int main() {
  string username, password, role;

  string username_benar = "useruser";
  string password_benar = "12345";

  cout << "====Login====" << endl;
  cout << "Masukkan Username: ";
  cin >> username;
  cout << "Masukkan Password: ";
  cin >> password;
  
if (username == username_benar && password == password_benar) {
        

        cout << "Masukkan Role (superadmin, admin, marketing): ";
        cin >> role;

        
        if (role == "superadmin") {
            cout << "Dashboard Super Admin" << endl;
        } 
        else if (role == "admin") {
            cout << "Dashboard Admin" << endl;
        } 
        else if (role == "marketing") {
            cout << "Dashboard Marketing" << endl;
        } 
        else {
            cout << "Role tidak dikenali!" << endl;
        }
        
    } else {
        
        cout << "Gagal!, Silahkan Masukkan ulang username atau password." << endl;
    }

return 0;
}