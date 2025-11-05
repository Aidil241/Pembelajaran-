#include <iostream>
using namespace std;

int main () {
    int nilai;
    char E;

    cout << " Masukan Nilai:";
    cin >>  nilai;

    if (nilai >= 90)
    {
        cout << "Nilai Anda A\n";
    }

    else if (nilai >= 80)
    {
        cout << "Nilai Anda B\n";
    }
    
    else if (nilai >= 70)
    {
        cout << "Nilai Anda C\n";
    }
    
    else if (nilai >= 60)
    {
        cout << "Nilai Anda D\n";
    }

    else{
        cout << "Nilai Anda E\n ";
        cout << "E nya apa?\n";
        cin >> E;
    }
    return 0;
}