#include <iostream>
#include "bioskop.h"

using namespace std;

int main()
{
    // 3. MATERI VARIABEL & ARRAY SATU DIMENSI
    int jumlahTiket;
    float hargaPerTiket = 35000; // Harga flat per tiket bioskop

    cout << "========================================" << endl;
    cout << "        SISTEM TIKET BIOSKOP BRAY        " << endl;
    cout << "========================================" << endl;

    cout << "Masukkan jumlah tiket yang ingin dipesan: ";
    cin >> jumlahTiket;

    // Array satu dimensi untuk menampung nomor kursi yang dipilih user
    int kursiDipilih[jumlahTiket];

    // 4. MATERI ARRAY DUA DIMENSI (Visualisasi Denah Kursi Bioskop)
    // Membuat denah bioskop sederhana ukuran 3 Baris x 5 Kolom (15 Kursi)
    int denahBioskop[3][5] = {
        {0, 1, 0, 0, 1}, // Baris 0 (Kursi nomor 1 sampai 5)
        {0, 0, 1, 0, 0}, // Baris 1 (Kursi nomor 6 sampai 10)
        {1, 0, 0, 0, 0}  // Baris 2 (Kursi nomor 11 sampai 15)
    };

    // Menampilkan denah kursi saat ini kepada user
    cout << "\n--- DENAH KURSI BIOSKOP ---" << endl;
    cout << "[ 0 = Kosong | 1 = Terisi ]" << endl;
    int nomorKursi = 1;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            cout << "K" << nomorKursi << ":" << denahBioskop[i][j] << " \t";
            nomorKursi++;
        }
        cout << endl;
    }

    cout << "\n--- PILIH NOMOR KURSI ---" << endl;
    // 5. MATERI PERULANGAN (For - Mengisi Array Pilihan Kursi)
    for (int i = 0; i < jumlahTiket; i++)
    {
        cout << "Pilih nomor kursi untuk tiket ke-" << i + 1 << " (1-15): ";
        cin >> kursiDipilih[i];
    }

    // 6. MEMANGGIL FUNGSI SORTING
    urutkanKursi(kursiDipilih, jumlahTiket);

    // MATERI ARITMATIKA
    float totalAwal = jumlahTiket * hargaPerTiket;
    float potongan = hitungDiskonTiket(jumlahTiket, totalAwal);
    float totalAkhir = totalAwal - potongan;

    // 7. OUTPUT STRUK TIKET
    cout << "\n========================================" << endl;
    cout << "               STRUK PEMBELIAN            " << endl;
    cout << "========================================" << endl;
    cout << "Nomor Kursi Anda (Terurut) : ";

    for (int i = 0; i < jumlahTiket; i++)
    {
        cout << "[K" << kursiDipilih[i] << "] ";
    }
    cout << endl;

    cout << "----------------------------------------" << endl;
    cout << "Total Harga Awal           : Rp " << totalAwal << endl;
    cout << "Diskon Pembelian           : Rp " << potongan << endl;
    cout << "Total Bayar                : Rp " << totalAkhir << endl;
    cout << "========================================" << endl;

    return 0;
}