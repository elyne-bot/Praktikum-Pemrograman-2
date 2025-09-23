#include <iostream>
using namespace std;

int main() {
    int x = 0; 
    cout << "Masukkan bilangan bulat positif: ";
    cin >> x; 

    if (x < 1) {
        cout << "Salah Input" << endl;
    }
    else if (x % 2 == 0 && x != 2) {
        cout << "Bukan prima" << endl;
    }
    else if (x % 2 != 0 && x > 1) {
        cout << "Mungkin prima" << endl;
    }
    else if (x == 2) {
        cout << "Mungkin prima" << endl;  // khusus angka 2 biar tidak kosong
    }

    return 0;
}
