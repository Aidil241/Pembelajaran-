#include <iostream>
using namespace std;

int main () {
    int  x;
    cout << "Registrasi Masuk ke Club" << endl;
    cout<< "Masukan usia anda";
    cin >> x;

    if (x >= 21)
    {
        cout << "Selamat anda bisa Masuk" <<endl;
    }
    
    else
    {
        cout << "Mohon Maaf Anda Memenuhi Umur" <<endl;
    }
    
    return 0;

}