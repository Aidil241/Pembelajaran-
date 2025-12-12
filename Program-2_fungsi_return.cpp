#include <iostream>
using namespace std;

// fungsi 1
int tambah (int angka1, int angka2) {
    return angka1 + angka2;
}

// fungsi 2

int luaspersegipanjang (int nilaip, int nilail) {
    return nilaip * nilail;
}


int main () {
    //program 1 pertambahan

    int angka1, angka2, hasiltambah;
    int panjang, lebar, hasilpl;


    cout << "Masukan Angka ke-1: ";
    cin >> angka1;

    cout << "Masukan Angka ke-2: ";
    cin >> angka2;

    hasiltambah = tambah(angka1, angka2);

    cout << "Hasil penjumlahan " << angka1  << "+" << angka2 << " " << "= " << hasiltambah << endl;


    //program 2 p x l
   
    cout << "Masukan panjang: " ;
    cin >> panjang;

    cout << "Masukan lebar: ";
    cin >> lebar;

    hasilpl = luaspersegipanjang (panjang, lebar);

    cout << "Hasil luas " << panjang << "x" << lebar << "= " << hasilpl;
    
    return 0;
}