#include <iostream>

using namespace std;

// 1. MATERI FUNGSI (Untuk menghitung diskon)
float hitungDiskon(float total) {
    // MATERI PERCABANGAN (If-Else)
    if (total >= 100000) {
        return total * 0.10; // Diskon 10% jika belanja >= 100rb
    } else if (total >= 50000) {
        return total * 0.05; // Diskon 5% jika belanja >= 50rb
    }
    return 0; // Tidak dapat diskon
}

// 2. MATERI FUNGSI & SORTING (Menggunakan Bubble Sort untuk mengurutkan harga)
void urutkanHarga(float arr[], int n) {
    // Algoritma Bubble Sort sesuai materi praktikum
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // MATERI ARITMATIKA (Perbandingan & Penukaran)
            if (arr[j] > arr[j + 1]) {
                // Proses Swap (Tukar Nilai)
                float temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    // 3. MATERI VARIABEL & ARRAY
    int jumlahItem;
    float totalAwal = 0;

    cout << "=== PROGRAM KASIR TOKO BRAY ===" << endl;
    cout << "Masukkan jumlah barang yang dibeli: ";
    cin >> jumlahItem;

    // Deklarasi Array satu dimensi dengan ukuran dinamis berdasarkan input
    float hargaBarang[jumlahItem]; 

    // 4. MATERI PERULANGAN (For - Input Data ke Array)
    for (int i = 0; i < jumlahItem; i++) {
        cout << "Masukkan harga barang ke-" << i + 1 << ": Rp ";
        cin >> hargaBarang[i];
        
        // MATERI ARITMATIKA (Penjumlahan Operator Assignment)
        totalAwal += hargaBarang[i]; 
    }

    // 5. MEMANGGIL FUNGSI SORTING
    // Mengurutkan struk belanja dari harga termurah ke termahal sebelum dicetak
    urutkanHarga(hargaBarang, jumlahItem);

    // 6. OUTPUT HASIL & STRUK BELANJA
    cout << "\n===============================" << endl;
    cout << "         NOTA BELANJA          " << endl;
    cout << "===============================" << endl;
    cout << "Daftar Harga Barang (Terurut):" << endl;
    
    // Perulangan untuk menampilkan isi array yang sudah di-sort
    for (int i = 0; i < jumlahItem; i++) {
        cout << "- Barang ke-" << i + 1 << " : Rp " << hargaBarang[i] << endl;
    }
    
    // Memanggil fungsi hitungDiskon
    float potongan = hitungDiskon(totalAwal);
    float totalAkhir = totalAwal - potongan; // MATERI ARITMATIKA (Pengurangan)

    cout << "-------------------------------" << endl;
    cout << "Total Awal        : Rp " << totalAwal << endl;
    cout << "Diskon            : Rp " << potongan << endl;
    cout << "Total yang Dibayar: Rp " << totalAkhir << endl;
    cout << "===============================" << endl;

    return 0;
}
