#include <iostream>

using namespace std;

// 1. MATERI FUNGSI & PERCABANGAN (Untuk menentukan huruf mutu)
// Konversi nilai angka (0-100) menjadi huruf mutu (A, B, C, D, E)
char konversiHurufMutu(float nilai) {
    if (nilai >= 80) {
        return 'A';
    } else if (nilai >= 70) {
        return 'B';
    } else if (nilai >= 60) {
        return 'C';
    } else if (nilai >= 50) {
        return 'D';
    } else {
        return 'E';
    }
}

// 2. MATERI FUNGSI & SORTING (Menggunakan Bubble Sort secara Descending / Menurun)
// Mengurutkan nilai dari yang tertinggi ke terendah untuk menentukan ranking
void urutkanNilai(float arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // Jika elemen kiri lebih kecil dari elemen kanan, kita tukar (Descending)
            if (arr[j] < arr[j + 1]) {
                // Proses Swap / Penukaran Nilai
                float temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    // 3. MATERI VARIABEL
    int jumlahMatkul;
    float totalNilai = 0;

    cout << "========================================" << endl;
    cout << "   SISTEM MANAJEMEN NILAI MAHASISWA    " << endl;
    cout << "========================================" << endl;
    
    cout << "Masukkan jumlah mata kuliah: ";
    cin >> jumlahMatkul;

    // 4. MATERI ARRAY SATU DIMENSI
    // Membuat array untuk menampung nilai-nilai mata kuliah
    float daftarNilai[jumlahMatkul];

    cout << "\n--- INPUT NILAI ANGKA ---" << endl;
    // 5. MATERI PERULANGAN (For - Mengisi Array)
    for (int i = 0; i < jumlahMatkul; i++) {
        cout << "Masukkan nilai mata kuliah ke-" << i + 1 << " (0-100): ";
        cin >> daftarNilai[i];
        
        // MATERI ARITMATIKA (Penjumlahan Akumulatif)
        totalNilai += daftarNilai[i];
    }

    // 6. MEMANGGIL FUNGSI SORTING
    // Nilai di dalam array diurutkan dari yang paling besar ke terkecil
    urutkanNilai(daftarNilai, jumlahMatkul);

    // 7. OUTPUT TRANSKRIP / HASIL AKHIR
    cout << "\n========================================" << endl;
    cout << "         TRANSKRIP NILAI (KHS)         " << endl;
    cout << "========================================" << endl;
    cout << "Daftar Nilai (Terurut dari Tertinggi):" << endl;
    
    // Perulangan untuk mencetak isi array yang sudah terurut beserta huruf mutunya
    for (int i = 0; i < jumlahMatkul; i++) {
        char huruf = konversiHurufMutu(daftarNilai[i]);
        cout << "Peringkat " << i + 1 << " : Nilai " << daftarNilai[i] << " [ Huruf: " << huruf << " ]" << endl;
    }

    // MATERI ARITMATIKA (Pembagian untuk rata-rata)
    float rataRata = totalNilai / jumlahMatkul;

    cout << "----------------------------------------" << endl;
    cout << "Total Nilai Keseluruhan : " << totalNilai << endl;
    cout << "Rata-Rata IP / Nilai    : " << rataRata << endl;
    cout << "========================================" << endl;

    return 0;
}
