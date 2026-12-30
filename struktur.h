// struktur.h
// Struktur data Multi Linked List Tipe A - Lost & Found Kampus
// Dibuat oleh: Balqis dan Jamil
#ifndef STRUKTUR_H
#define STRUKTUR_H

#include <iostream>
#include <string>
using namespace std;

struct Barang;
struct Relasi;
struct Pelapor;
typedef Pelapor* adrParent;
typedef Barang* adrChild;
typedef Relasi* adrRelasi;

// list child: data barang
struct Barang {
    int idBarang;
    string namaBarang, kategori, lokasi, tanggal, status;
    adrChild next;
};

// list relasi: ada di dalam setiap parent, menunjuk ke barang
struct Relasi {
    adrChild child;
    string jenisLaporan;
    adrRelasi next;
};

// list parent: data pelapor
struct Pelapor {
    long long nim;              // 12 digit, tidak muat di int
    string nama, prodi, noHP;
    adrRelasi firstRelasi;
    adrParent next;
};

// awal list pelapor dan awal list barang (didefinisikan di struktur.cpp)
extern adrParent headParent;
extern adrChild headChild;

// hapus semua data waktu program selesai
void hapusSemua();

#endif
