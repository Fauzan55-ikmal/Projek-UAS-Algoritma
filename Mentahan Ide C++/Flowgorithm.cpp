#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

// Headers
string toString (double);
int toInt (string);
double toDouble (string);

int main() {
    string kursi[25];
    int i, j, a, b, baris, kolom, indeks;
    string lanjut;

    lanjut = "y";
    for (i = 0; i <= 24; i++) {
        kursi[i] = "[0]";
    }
    while (lanjut == "y" || lanjut == "Y") {
        cout << "=== DENAH BIOSKOP ===" << endl;
        for (a = 0; a <= 4; a++) {
            for (b = 0; b <= 4; b++) {
                indeks = a * 5 + b;
                cout << kursi[indeks] << " ";
            }
            cout << "" << endl;
        }
        cout << "=====================" << endl;
        cout << "Masukkan Nomor Baris (0-4): " << endl;
        cin >> baris;
        cout << "Masukkan Nomor Kolom (0-4): " << endl;
        cin >> kolom;
        if (baris < 0 || baris > 4 || kolom < 0 || kolom > 4) {
            cout << "Error: Nomor baris atau kolom salah! (Hanya 0 sampai 4)" << endl;
        } else {
            if (kursi[baris * 5 + kolom] == "[X]") {
                cout << "Error: Kursi ini sudah di-booking orang lain!" << endl;
            } else {
                kursi[baris * 5 + kolom] = "[X]";
                cout << "Sukses: Kursi berhasil di-booking!" << endl;
                cout << "Silahkan bayar ke kasir untuk cetak bon pembayaran." << endl;
            }
        }
        cout << "Mau booking kursi lagi? (y/n): " << endl;
        cin >> lanjut;
    }
    return 0;
}

// The following implements type conversion functions.
string toString (double value) { //int also
    stringstream temp;
    temp << value;
    return temp.str();
}

int toInt (string text) {
    return atoi(text.c_str());
}

double toDouble (string text) {
    return atof(text.c_str());
}
