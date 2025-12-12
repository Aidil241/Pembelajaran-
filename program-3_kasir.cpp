#include <iostream>
using namespace std;

int main() {
    string nama_barang, nama_pelanggan;
    int harga_barang;
    int jumlah_barang;
    int total_semua_belanja = 0;
    char tambah_lagi;
    int uang_pembayaran = 0;
    int kembalian;

    cout << "Masukan nama pelanggan:";
    getline (cin, nama_pelanggan);

    do {
        int total_harga_per_barang;

        cout << "\n--- Input Barang Ke-" << " ---" << endl;

        cout << "Masukan Nama Barang: ";
        getline(cin, nama_barang);

        cout << "Masukan Harga Barang: ";
        cin >> harga_barang;

        cout << "Masukan Jumlah Barang: ";
        cin >> jumlah_barang;

        total_harga_per_barang = harga_barang * jumlah_barang;
        total_semua_belanja += total_harga_per_barang;

        cout << "  > Total Harga (" << nama_barang << "): Rp" << total_harga_per_barang << endl;
        cout << "  > Total Belanja Saat Ini: Rp" << total_semua_belanja << endl;

        cout << "\nTambah barang lagi? (y/n): ";
        cin >> tambah_lagi;
        cin.ignore();

    } while (tambah_lagi == 'y' || tambah_lagi == 'Y');

    // ============================
    //      HITUNG DISKON
    // ============================
    float diskon = 0;

    if (total_semua_belanja >= 200000) {
        diskon = 0.20;
    } 
    else if (total_semua_belanja >= 100000) {
        diskon = 0.15;
    } 
    else if (total_semua_belanja >= 50000) {
        diskon = 0.10; 
    }

    float potongan = total_semua_belanja * diskon;
    float total_setelah_diskon = total_semua_belanja - potongan;

    cout << "\n------------------------------\n";
    cout << "Total Belanja : Rp" << total_semua_belanja << endl;
    cout << "Diskon (" << diskon * 100 << "%) : Rp" << potongan << endl;
    cout << "TOTAL BAYAR : Rp" << total_setelah_diskon << endl;
    cout << "------------------------------\n";

    // ============================
    //      PEMBAYARAN
    // ============================
    while (uang_pembayaran < total_setelah_diskon) {
        if (uang_pembayaran > 0) {
            cout << "❌ Pembayaran kurang! Masih kurang Rp" 
                 << (total_setelah_diskon - uang_pembayaran) << endl;
        }

        cout << "Masukan Uang Pembayaran: ";
        cin >> uang_pembayaran;
    }

    kembalian = uang_pembayaran - total_setelah_diskon;

    cout << "\n========== STRUK =============\n";
    cout << "NAMA PELANGGAN       : " << nama_pelanggan << endl;
    cout << "TOTAL BELANJA        : Rp" << total_setelah_diskon << endl;
    cout << "DISKON               : " << diskon * 100 << "%" << endl;
    cout << "TUNAI                : Rp" << uang_pembayaran << endl;
    cout << "KEMBALIAN            : Rp" << kembalian << endl;
    cout << "==============================\n";
    cout << "Terimakasih Telah Berbelanja\n";
    cout << "==============================\n";

    return 0;
}
