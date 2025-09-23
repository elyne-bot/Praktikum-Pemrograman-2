#include <iostream>
using namespace std;
    int main() {
    int opsi;
    double a,b;
    
    cout << "Pilih operasi (1=+, 2=-, 3=*, 4=/): ";
    cin >> opsi;
    cout << "Masukkan dua bilangan: ";
    cin >> a >> b;
    
    switch (opsi) {
    case 1:
    cout << "Hasil:" <<(a+b)<<endl;
    break;
    case 2:
    cout << "Hasil:" <<(a-b)<<endl;
    break;
    case 3:
    cout << "Hasil:" <<(a*b)<<endl;
    break;
    case 4:
        if (b == 0) {
            cout << "pembagian dengan nol tidak diperbolehkan" << endl;
        } else {
            cout << "Hasil: " << (a / b) << endl;
        }
        break;
    default:
        cout << "Error: opsi tidak valid! Pilih 1, 2, 3, atau 4." << endl;
    }
    return 0;
}

