#include <iostream>
#include <string>
using namespace std;

int main() {
    string username;
    int pin;
    
    cout << "Masukkan username: ";
    cin >> username; 
    cout << "Masukkan pin: ";
    cin >> pin;

    // kalau bukan ugo -> langsung keluar
    if (username != "ugo") {
        cout << "User tidak dikenali" << endl;
        return 0;
    }

    // kalau pin invalid -> langsung keluar
    if (pin < 0 || pin > 9999) {
        cout << "PIN invalid" << endl;
        return 0;
    }

    // kalau sudah lolos dua syarat di atas
    cout << "Akses diterima" << endl;
    return 0;
}
