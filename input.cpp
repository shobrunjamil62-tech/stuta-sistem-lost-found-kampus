// input.cpp
// Fungsi pembantu untuk membaca input dari pengguna
#include <cstdlib>
#include <limits>
#include "input.h"
#include "parent.h"
#include "child.h"

// baca angka, ulangi sampai benar-benar angka dan ada di rentang min..max
long long inputAngka(string label, long long min, long long max) {
    long long x;
    while (true) {
        cout << label;
        if (cin >> x && x >= min && x <= max) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return x;
        }
        if (cin.eof()) exit(0);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input salah, harus angka " << min << " - " << max << endl;
    }
}

string inputTeks(string label) {
    string s;
    cout << label;
    getline(cin, s);
    return s;
}

long long inputNim() { return inputAngka("NIM (12 digit): ", 100000000000LL, 999999999999LL); }

int inputId() { return inputAngka("ID barang: ", 1, 999999); }

string inputStatus() {
    int p = inputAngka("Status (1.hilang 2.ditemukan 3.diklaim): ", 1, 3);
    if (p == 1) return "hilang";
    if (p == 2) return "ditemukan";
    return "diklaim";
}

string inputJenis() {
    int p = inputAngka("Jenis laporan (1.kehilangan 2.penemuan 3.klaim): ", 1, 3);
    if (p == 1) return "kehilangan";
    if (p == 2) return "penemuan";
    return "klaim";
}

string inputTanggal() {
    int d = inputAngka("Tanggal (1-31): ", 1, 31);
    int m = inputAngka("Bulan (1-12): ", 1, 12);
    int y = inputAngka("Tahun: ", 2000, 2100);
    string s = "";
    if (d < 10) s += "0";
    s += to_string(d) + "-";
    if (m < 10) s += "0";
    s += to_string(m) + "-" + to_string(y);
    return s;
}

// minta NIM lalu cari pelapornya, kalau tidak ada tampilkan pesan
adrParent ambilParent() {
    adrParent p = findParent(inputNim());
    if (p == NULL) cout << "Pelapor tidak ditemukan." << endl;
    return p;
}

adrChild ambilChild() {
    adrChild c = findChild(inputId());
    if (c == NULL) cout << "Barang tidak ditemukan." << endl;
    return c;
}
