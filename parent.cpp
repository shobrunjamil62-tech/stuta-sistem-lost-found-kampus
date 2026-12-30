// parent.cpp
// List parent: data pelapor
#include "parent.h"

// data baru selalu dimasukkan di akhir list
bool insertParent(long long nim, string nama, string prodi, string hp) {
    if (findParent(nim) != NULL) return false;   // NIM tidak boleh kembar
    adrParent p = new Pelapor;
    p->nim = nim;
    p->nama = nama;
    p->prodi = prodi;
    p->noHP = hp;
    p->firstRelasi = NULL;
    p->next = NULL;
    if (headParent == NULL) {
        headParent = p;
    } else {
        adrParent last = headParent;
        while (last->next != NULL) last = last->next;
        last->next = p;
    }
    return true;
}

bool deleteParent(long long nim) {
    adrParent prev = NULL;
    adrParent p = headParent;
    while (p != NULL && p->nim != nim) {
        prev = p;
        p = p->next;
    }
    if (p == NULL) return false;
    while (p->firstRelasi != NULL) {             // hapus dulu semua relasinya
        adrRelasi r = p->firstRelasi;
        p->firstRelasi = r->next;
        delete r;
    }
    if (prev == NULL) headParent = p->next;
    else prev->next = p->next;
    delete p;
    return true;
}

adrParent findParent(long long nim) {
    adrParent p = headParent;
    while (p != NULL && p->nim != nim) p = p->next;
    return p;
}

void cetakParent(adrParent p) {
    cout << "NIM " << p->nim << " | " << p->nama << " | " << p->prodi << " | " << p->noHP << endl;
}

void showAllParent() {
    if (headParent == NULL) cout << "(belum ada pelapor)" << endl;
    for (adrParent p = headParent; p != NULL; p = p->next) cetakParent(p);
}
