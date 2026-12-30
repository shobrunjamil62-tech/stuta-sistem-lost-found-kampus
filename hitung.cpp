// hitung.cpp
// Fitur penghitungan (p, q, r)
#include "hitung.h"

void hitungRelasiParent() {
    if (headParent == NULL) cout << "(belum ada pelapor)" << endl;
    for (adrParent p = headParent; p != NULL; p = p->next) {
        int jumlah = 0;
        for (adrRelasi r = p->firstRelasi; r != NULL; r = r->next) jumlah++;
        cout << p->nim << " | " << p->nama << " : " << jumlah << " relasi" << endl;
    }
}

int hitungRelasiChild(adrChild c) {
    int jumlah = 0;
    for (adrParent p = headParent; p != NULL; p = p->next)
        if (findRelasi(p, c) != NULL) jumlah++;
    return jumlah;
}

int hitungChildTanpaRelasi() {
    int jumlah = 0;
    for (adrChild c = headChild; c != NULL; c = c->next)
        if (hitungRelasiChild(c) == 0) jumlah++;
    return jumlah;
}
