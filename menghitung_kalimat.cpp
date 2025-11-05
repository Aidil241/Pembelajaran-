#include <iostream>
using namespace std;

int main () {
    string kalimat = "belajar c++ itu seru";
    cout << kalimat << endl;
    
    // menghitung panjang kalimat
    cout << "panjang kalimat: " << kalimat.length () << endl;

    // mencari kalimat
    cout << "Cari kalimat pertama: " << kalimat.substr(0,7) << endl;

    return 0;



}