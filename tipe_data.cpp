#include <iostream>

using namespace std;

int main () {
    int x;
    int y;

// Penjumlahan
cout << "===== Penjumlahan =====" << endl;

    cout << " Masukan Nilai Ke 1: ";
    cin >> x;
    cout << " Masukan Nilai ke 2: ";
    cin >> y;

    cout << "Hasil dari penjumlahan " << (x + y) << endl;

// pengurangan 
cout << "===== Pengurangan =====" << endl;
    cout << "Masukan Nilai Ke 1: ";
    cin >> x;
    cout << "Masukan Nilai Ke 2: ";
    cin >> y;

    cout << "Hasil dari pengurangan: "<< (x - y) << endl;

    
    
// pembagian
cout << "===== Pembagian =====" << endl;
    cout << "Masukan Nilai Ke 1: ";
    cin >> x;
    cout << "Masukan Nilai Ke 2: ";
    cin >> y;

    cout << "Hasil dari pembagian: " << (x / y);

    return 0;
}