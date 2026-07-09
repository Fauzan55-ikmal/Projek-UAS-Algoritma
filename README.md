# 🎬 Sistem Tiket Bioskop - Projek UAS Algoritma

Aplikasi manajemen pembelian dan visualisasi denah kursi bioskop sederhana yang dibangun menggunakan bahasa C++ dengan struktur proyek modular berbasis **CMake**. Proyek ini dibuat untuk memenuhi tugas besar/UAS mata kuliah Algoritma dan Pemrograman.

---

## 🛠️ Fitur Utama

- **Visualisasi Denah 2D:** Menampilkan peta kursi bioskop (3 Baris x 5 Kolom) yang dinamis untuk melihat kursi kosong dan terisi.
- **Algoritma Sorting (Bubble Sort):** Mengurutkan nomor kursi yang dipilih user secara _ascending_ (menaik) agar tercetak rapi pada struk pembelian.
- **Sistem Diskon Otomatis:** Menghitung potongan harga sebesar 10% jika melakukan pembelian tiket dalam jumlah tertentu (minimal 3 tiket).
- **Struk Pembelian:** Menampilkan rincian nomor kursi terurut, total harga awal, diskon, dan total bayar akhir.

---

## 📁 Struktur Direktori Proyek

Berikut adalah struktur direktori yang digunakan dalam proyek ini:

```text
PROJEK UAS ALGORITMA/
├── CMakeLists.txt        # Konfigurasi build CMake
├── .gitignore            # File untuk mengabaikan build artifacts & folder lokal
├── README.md             # Dokumentasi proyek
├── Alur Program.txt      # Catatan alur logika program
├── Flowgorithm.fprg      # File mentahan rancangan Flowgorithm
├── Laporan.docx          # Dokumen laporan proyek UAS
├── Pseudocode.txt        # Rancangan pseudocode program
├── include/
│   └── bioskop.h         # Header file (Deklarasi fungsi & sorting)
└── src/
    ├── bioskop.cpp       # Implementasi logika fungsi
    └── main.cpp          # Alur utama program (Main entry point)
...

📝 Materi Algoritma yang Diimplementasikan
1. Fungsi & Prosedur: Modularisasi kode ke dalam header dan source file terpisah.
2. Percabangan (If-Else): Digunakan pada fungsi perhitungan diskon tiket.
3. Perulangan (For Loop): Digunakan untuk visualisasi denah matriks kursi dan input data.
4. Array 1-Dimensi: Digunakan untuk menampung daftar nomor kursi yang dipesan oleh user.
5. Array 2-Dimensi (Matriks): Digunakan sebagai representasi denah tata letak kursi bioskop.
6. Bubble Sort: Algoritma pengurutan untuk merapikan nomor kursi sebelum dicetak ke struk.
```

👤 Identitas Pengembang
Nama: Fauzan Fauzia Fauzi
NIM: D112521003
Program Studi: Teknik Informatika
Instansi: Politeknik TEDC Bandung

```

🚀 Cara Menjalankan CMakeLists.txt di VS Code
Untuk melakukan kompilasi (build) dan menjalankan proyek ini menggunakan konfigurasi CMakeLists.txt, Anda dapat menggunakan dua cara berikut melalui Terminal MINGW64/Bash:

1. Cara Cepat (Satu Baris Perintah)
Jika Anda ingin langsung membersihkan, mengonfigurasi, melakukan build, dan menjalankan program sekaligus, masuk ke folder proyek lalu jalankan perintah gabungan ini:
    mkdir -p build && cd build && rm -rf * && cmake -G "MinGW Makefiles" .. && cmake --build . && ./SistemTiketBioskop

2. Cara Manual (Langkah demi Langkah)
a. Buat folder bernama build untuk menampung hasil kompilasi dan masuk ke foldernya:
    mkdir build && cd build
b. Jalankan CMake dengan menentukan generator compiler yang sesuai (MinGW):
    cmake -G "MinGW Makefiles" ..
c. Lakukan proses kompilasi kode program:
    cmake --build .
d. Jalankan executable program yang telah berhasil dibuat:
    ./SistemTiketBioskop
```
