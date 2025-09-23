#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Masukkan bilangan bulat positif dibawah 200: ";
    cin >> x;

    if (x <= 1) {
        cout << "Bukan prima" << endl;
    }
    else if (x == 2 || x == 3 || x == 5 || x == 7 || x == 11 || x == 13) {
        cout << "Prima" << endl;
    }
    else if (x % 2 == 0 || x % 3 == 0 || x % 5 == 0 || x % 7 == 0 || x % 11 == 0 || x % 13 == 0) {
        cout << "Bukan prima" << endl;
    }
    else {
        cout << "Prima" << endl;
    }

    return 0;
}
