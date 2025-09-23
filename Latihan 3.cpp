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

    if (username == "ugo") {
        if (pin >= 0 && pin <= 9999) {
            cout << "Akses diterima" << endl;
        } else {
            cout << "PIN invalid" << endl;
        }
    } else {
        cout << "User tidak dikenali" << endl;
    }

    return 0;
}

