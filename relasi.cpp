// relasi.cpp
// List relasi: hubungan pelapor dengan barang (find, insert, delete, edit, show gabungan)
#include "relasi.h"

adrRelasi findRelasi(adrParent p, adrChild c) {
    if (p == NULL) return NULL;
    adrRelasi r = p->firstRelasi;
    while (r != NULL && r->child != c) r = r->next;
    return r;
}

bool insertRelasi(adrParent p, adrChild c, string jenis) {
    if (p == NULL || c == NULL) return false;
    if (findRelasi(p, c) != NULL) return false;  // relasi yang sama tidak boleh dua kali
    adrRelasi r = new Relasi;
    r->child = c;
    r->jenisLaporan = jenis;
    r->next = NULL;
    if (p->firstRelasi == NULL) {
        p->firstRelasi = r;
    } else {
        adrRelasi last = p->firstRelasi;
        while (last->next != NULL) last = last->next;
        last->next = r;
    }
    return true;
}

bool deleteRelasi(adrParent p, adrChild c) {
    if (p == NULL) return false;
    adrRelasi prev = NULL;
    adrRelasi r = p->firstRelasi;
    while (r != NULL && r->child != c) {
        prev = r;
        r = r->next;
    }
    if (r == NULL) return false;                 // relasinya tidak ada
    if (prev == NULL) p->firstRelasi = r->next;  // yang dihapus elemen pertama
    else prev->next = r->next;
    delete r;
    return true;
}

// ganti barang pada relasi milik p, dari barang lama ke barang baru
bool editRelasi(adrParent p, adrChild lama, adrChild baru) {
    if (p == NULL || lama == NULL || baru == NULL) return false;
    adrRelasi r = findRelasi(p, lama);
    if (r == NULL) return false;                 // relasi lama tidak ada
    if (findRelasi(p, baru) != NULL) return false;  // sudah berelasi dengan barang baru
    r->child = baru;
    return true;
}

void showChildDariParent(adrParent p) {
    if (p->firstRelasi == NULL) cout << "(pelapor ini belum punya laporan)" << endl;
    for (adrRelasi r = p->firstRelasi; r != NULL; r = r->next) {
        cout << "[" << r->jenisLaporan << "] ";
        cetakChild(r->child);
    }
}

void showAllParentDenganChild() {
    if (headParent == NULL) cout << "(belum ada pelapor)" << endl;
    for (adrParent p = headParent; p != NULL; p = p->next) {
        cetakParent(p);
        if (p->firstRelasi == NULL) cout << "    (belum ada laporan)" << endl;
        for (adrRelasi r = p->firstRelasi; r != NULL; r = r->next)
            cout << "    [" << r->jenisLaporan << "] " << r->child->idBarang << " - " << r->child->namaBarang << endl;
    }
}

void showAllChildDenganParent() {
    if (headChild == NULL) cout << "(belum ada barang)" << endl;
    for (adrChild c = headChild; c != NULL; c = c->next) {
        cetakChild(c);
        bool ada = false;
        for (adrParent p = headParent; p != NULL; p = p->next) {
            adrRelasi r = findRelasi(p, c);
            if (r != NULL) {
                cout << "    [" << r->jenisLaporan << "] " << p->nim << " - " << p->nama << endl;
                ada = true;
            }
        }
        if (!ada) cout << "    (belum ada pelapor)" << endl;
    }
}

void showParentDariChild(adrChild c) {
    bool ada = false;
    for (adrParent p = headParent; p != NULL; p = p->next) {
        adrRelasi r = findRelasi(p, c);
        if (r != NULL) {
            cout << "[" << r->jenisLaporan << "] ";
            cetakParent(p);
            ada = true;
        }
    }
    if (!ada) cout << "(belum ada pelapor untuk barang ini)" << endl;
}
