// child.cpp
// List child: data barang
#include "child.h"
#include "relasi.h"

bool insertChild(int id, string nama, string kategori, string lokasi, string tanggal, string status) {
    if (findChild(id) != NULL) return false;     // ID tidak boleh kembar
    adrChild c = new Barang;
    c->idBarang = id;
    c->namaBarang = nama;
    c->kategori = kategori;
    c->lokasi = lokasi;
    c->tanggal = tanggal;
    c->status = status;
    c->next = NULL;
    if (headChild == NULL) {
        headChild = c;
    } else {
        adrChild last = headChild;
        while (last->next != NULL) last = last->next;
        last->next = c;
    }
    return true;
}

bool deleteChild(int id) {
    adrChild c = findChild(id);
    if (c == NULL) return false;
    // barang ini mungkin ditunjuk relasi milik beberapa pelapor, semuanya dihapus dulu
    for (adrParent p = headParent; p != NULL; p = p->next) deleteRelasi(p, c);
    if (headChild == c) {
        headChild = c->next;
    } else {
        adrChild prev = headChild;
        while (prev->next != c) prev = prev->next;
        prev->next = c->next;
    }
    delete c;
    return true;
}

adrChild findChild(int id) {
    adrChild c = headChild;
    while (c != NULL && c->idBarang != id) c = c->next;
    return c;
}

void cetakChild(adrChild c) {
    cout << "ID " << c->idBarang << " | " << c->namaBarang << " | " << c->kategori << " | "
         << c->lokasi << " | " << c->tanggal << " | " << c->status << endl;
}

void showAllChild() {
    if (headChild == NULL) cout << "(belum ada barang)" << endl;
    for (adrChild c = headChild; c != NULL; c = c->next) cetakChild(c);
}
