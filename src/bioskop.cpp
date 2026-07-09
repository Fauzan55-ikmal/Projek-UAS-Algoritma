#include "bioskop.h"

// 1. MATERI FUNGSI & PERCABANGAN (Untuk Menghitung Diskon Tiket)
float hitungDiskonTiket(int jumlahTiket, float totalHarga)
{
    // Jika beli 3 tiket atau lebih, dapat potongan 10%
    if (jumlahTiket >= 3)
    {
        return totalHarga * 0.10;
    }
    return 0; // Tidak dapat diskon jika beli sedikit
}

// 2. MATERI FUNGSI & SORTING (Bubble Sort - Ascending / Menaik)
void urutkanKursi(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            // MATERI ARITMATIKA (Perbandingan & Penukaran)
            if (arr[j] > arr[j + 1])
            {
                // Proses Swap (Tukar Nilai)
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}