#include <iostream>
#include <string> 
#include <limits>
using namespace std;

int main () {
    string nama_barang;
    int harga_barang;
    int jumlah_barang;
    int total_semua_belanja =0;
    char tambah_lagi; // variabel untuk jawaban 'y' atau 'n'
    int uang_pembayaran;
    int kembalian;
    int item_counter = 1;
    do {
        int total_harga_per_barang;
    

    cout << "\n--- Input Barang Ke-" << item_counter << " ---" << endl;

    cout << "Masukan nama barang: " ;
    getline(cin,nama_barang);

    cout << "Masukan Harga Barang: " ;
    cin >> harga_barang;

    cout << "Masukan Jumlah Barang: ";
    cin >> jumlah_barang;

    //Jumlah Yang harus di bayar
    total_harga_per_barang = harga_barang * jumlah_barang;
    total_semua_belanja += total_harga_per_barang;

   cout << "  > Total Harga (" << nama_barang << "): Rp" << total_harga_per_barang << endl;
        cout << "  > Total Belanja Saat Ini: Rp" << total_semua_belanja << endl;

        // tambah barang atau tidak
        cout << "\nApakah Anda Ingin menambah barang lagi? (y/n)";
        cin >> tambah_lagi;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        item_counter++;
    }while (tambah_lagi == 'Y' || tambah_lagi == 'y');
    
    

    //input uang pembayaran
    cout << "Total Belanja Anda Sebesar Rp" << total_semua_belanja << endl;

    while (uang_pembayaran < total_semua_belanja) {
        
        if (uang_pembayaran > 0) {
            cout << "❌ Pembayaran kurang! Kurang Rp" << (total_semua_belanja - uang_pembayaran) << endl;
        }

    cout << "Masukan Uang Pembayaran: ";
    cin >> uang_pembayaran;

    kembalian = uang_pembayaran - total_semua_belanja;
    cout << "Kembalian Anda: " << kembalian << endl;
}
// Output

    cout << "TOTAL: " << " Rp" << total_semua_belanja << endl;
    cout << "TUNAI: " << " Rp" << uang_pembayaran << endl;
    cout << "KEMBALIAN" << " Rp" << kembalian << endl;
    cout << "\n=============================" << endl;
    cout << "Terimakasih Telah Berbelanja" << endl;
    cout << "=============================" << endl;
    return 0;
}