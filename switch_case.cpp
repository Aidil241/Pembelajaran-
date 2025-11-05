#include <iostream>
using namespace std;

int main() {
    int pilihan;

    cout << "Pilih Menu Makanan: \n";
    cout << "1.Nasi Goreng \n";
    cout << "2.Mie Ayam \n";
    cout << "3.Ayam Serundeng \n";
    cout << "Pilih Menu 1-3:";

if ( cin >> pilihan)
    {
        cout << "Pilihan Harus Angka\n";
    }

switch (pilihan)
    {
    case 1:
        cout << "Anda Memilih Nai Goreng\n";
        break;
    case 2:
        cout << "Anda Memilih Mie Ayam\n";
        break;
    case 3:
        cout << " Anda Memilih Ayam Serundeng\n";
        break;
    
    default:
        cout << "Pilihan Anda Tidak Tersedia\n";
        break;
    }
     

    return 0;
}