#include <iostream>
using namespace std;

int main () {
    int x;
    cout << "Masukan Nilai anda :"; 
    cin >> x;
        if (x >= 85) {
            cout << "Selamat Anda Lulus" << endl;
        } else if ( x >= 75) {
            cout << "Anda lulus bersyarat" << endl;
        }
        else {
            cout << "Anda Tidak Lulus";
        }
return 0;
}