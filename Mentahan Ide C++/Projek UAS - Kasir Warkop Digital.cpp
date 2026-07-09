#include <iostream>

using namespace std;

// 1. MATERI FUNGSI & PERCABANGAN (Untuk Menghitung Diskon Toko)
float hitungPotonganHarga(float total) {
    // Logika diskon berdasarkan total belanjaan warkop
    if (total >= 100000) {
        return total * 0.10; // Diskon 10% jika nongkrong habis >= 100rb
    } else if (total >= 50000) {
        return total * 0.05; // Diskon 5% jika nongkrong habis >= 50rb
    }
    return 0; // Gak dapat diskon kalau jajan dikit
}

// 2. MATERI FUNGSI & SORTING (Bubble Sort - Ascending / Menaik)
// Mengurutkan harga makanan dari yang paling murah ke yang paling mahal
void urutkanMenuPesan(float arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // Jika harga kiri lebih besar dari kanan, tukar nilainya (Ascending)
            if (arr[j] > arr[j + 1]) {
                // Proses Swap / Penukaran isi variabel
                float temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    // 3. MATERI VARIABEL
    int totalBarang;
    float totalKotor = 0;

    cout << "========================================" << endl;
    // Pake nama brand lokal buatan lu biar keren di depan dosen
    cout << "      APLIKASI KASIR WARKOP WEST        " << endl; 
    cout << "========================================" << endl;

    cout << "Masukkan jumlah menu yang dipesan: ";
    cin >> totalBarang;

    // 4. MATERI ARRAY SATU DIMENSI
    // Menampung daftar harga dari setiap makanan/minuman yang dipesan
    float hargaPesanan[totalBarang];

    cout << "\n--- INPUT HARGA MENU ---" << endl;
    // 5. MATERI PERULANGAN (For - Memasukkan Data ke Array)
    for (int i = 0; i < totalBarang; i++) {
        cout << "Masukkan harga menu ke-" << i + 1 << ": Rp ";
        cin >> hargaPesanan[i];
        
        // MATERI ARITMATIKA (Penjumlahan total belanjaan)
        totalKotor += hargaPesanan[i];
    }

    // 6. MEMANGGIL FUNGSI SORTING
    // Mengurutkan daftar harga yang diinput tadi dari termurah ke termahal
    urutkanMenuPesan(hargaPesanan, totalBarang);

    // 7. OUTPUT STRUCT NOTA PEMBAYARAN
    cout << "\n========================================" << endl;
    cout << "             NOTA PEMBAYARAN            " << endl;
    cout << "========================================" << endl;
    cout << "Daftar Item (Urutan Harga Termurah):" << endl;
    
    // Perulangan untuk menampilkan daftar harga yang sudah rapi terurut
    for (int i = 0; i < totalBarang; i++) {
        cout << "- Menu item ke-" << i + 1 << " : Rp " << hargaPesanan[i] << endl;
    }

    // Memanggil fungsi untuk cek diskon
    float diskon = hitungPotonganHarga(totalKotor);
    // MATERI ARITMATIKA (Pengurangan untuk total akhir)
    float totalBersih = totalKotor - diskon; 

    cout << "----------------------------------------" << endl;
    cout << "Total Item Belanja : Rp " << totalKotor << endl;
    cout << "Diskon Anggota     : Rp " << diskon << endl;
    cout << "Total Siap Bayar   : Rp " << totalBersih << endl;
    cout << "========================================" << endl;

    return 0;
}
