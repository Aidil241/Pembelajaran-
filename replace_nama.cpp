#include <iostream>
using namespace std;

int main () {
    string nama = "Aidil suka membaca";

    cout <<"Kalimat: "<< nama << endl;
    cout << "Ganti Kalimat membaca dengan tidur" << endl;

    cout << "Hasil:" << nama.replace (11,18 ,"tidur") <<endl;
    return 0;
}