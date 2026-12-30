// main.cpp
// Program utama Lost & Found Kampus (menu CLI)
#include <iostream>
#include "struktur.h"
#include "parent.h"
#include "child.h"
#include "relasi.h"
#include "hitung.h"
#include "input.h"

void tampilMenu() {
    cout << "\n=== LOST & FOUND KAMPUS ===" << endl;
    cout << " 1. Tambah pelapor            11. Tampil semua barang" << endl;
    cout << " 2. Tambah barang             12. Tampil barang milik pelapor" << endl;
    cout << " 3. Tambah relasi             13. Tampil tiap pelapor + barangnya" << endl;
    cout << " 4. Hapus pelapor             14. Tampil tiap barang + pelapornya" << endl;
    cout << " 5. Hapus barang              15. Tampil pelapor dari barang" << endl;
    cout << " 6. Hapus relasi              16. Hitung relasi tiap pelapor" << endl;
    cout << " 7. Cari pelapor              17. Hitung relasi sebuah barang" << endl;
    cout << " 8. Cari barang               18. Hitung barang tanpa relasi" << endl;
    cout << " 9. Cari relasi               19. Edit relasi" << endl;
    cout << "10. Tampil semua pelapor       0. Keluar" << endl;
}

int main() {
    int menu = -1;
    while (menu != 0) {
        tampilMenu();
        menu = inputAngka("Pilih menu: ", 0, 19);
        cout << endl;
        adrParent p;
        adrChild c;

        switch (menu) {
        case 1: {
            long long nim = inputNim();
            string nama = inputTeks("Nama: ");
            string prodi = inputTeks("Prodi: ");
            string hp = inputTeks("No HP: ");
            if (insertParent(nim, nama, prodi, hp)) cout << "Pelapor berhasil ditambah." << endl;
            else cout << "Gagal, NIM sudah terdaftar." << endl;
            break;
        }
        case 2: {
            int id = inputId();
            string nama = inputTeks("Nama barang: ");
            string kategori = inputTeks("Kategori: ");
            string lokasi = inputTeks("Lokasi: ");
            string tanggal = inputTanggal();
            string status = inputStatus();
            if (insertChild(id, nama, kategori, lokasi, tanggal, status)) cout << "Barang berhasil ditambah." << endl;
            else cout << "Gagal, ID sudah dipakai." << endl;
            break;
        }
        case 3:
            p = ambilParent();
            if (p == NULL) break;
            c = ambilChild();
            if (c == NULL) break;
            if (insertRelasi(p, c, inputJenis())) cout << "Relasi berhasil ditambah." << endl;
            else cout << "Gagal, relasi sudah ada." << endl;
            break;
        case 4:
            if (deleteParent(inputNim())) cout << "Pelapor dihapus (beserta relasinya)." << endl;
            else cout << "Pelapor tidak ditemukan." << endl;
            break;
        case 5:
            if (deleteChild(inputId())) cout << "Barang dihapus (beserta relasinya)." << endl;
            else cout << "Barang tidak ditemukan." << endl;
            break;
        case 6:
            p = ambilParent();
            if (p == NULL) break;
            c = ambilChild();
            if (c == NULL) break;
            if (deleteRelasi(p, c)) cout << "Relasi dihapus." << endl;
            else cout << "Relasi tidak ditemukan." << endl;
            break;
        case 7:
            p = ambilParent();
            if (p != NULL) cetakParent(p);
            break;
        case 8:
            c = ambilChild();
            if (c != NULL) cetakChild(c);
            break;
        case 9:
            p = ambilParent();
            if (p == NULL) break;
            c = ambilChild();
            if (c == NULL) break;
            if (findRelasi(p, c) != NULL) cout << "Relasi ditemukan, jenis: " << findRelasi(p, c)->jenisLaporan << endl;
            else cout << "Relasi tidak ada." << endl;
            break;
        case 10: showAllParent(); break;
        case 11: showAllChild(); break;
        case 12:
            p = ambilParent();
            if (p != NULL) showChildDariParent(p);
            break;
        case 13: showAllParentDenganChild(); break;
        case 14: showAllChildDenganParent(); break;
        case 15:
            c = ambilChild();
            if (c != NULL) showParentDariChild(c);
            break;
        case 16: hitungRelasiParent(); break;
        case 17:
            c = ambilChild();
            if (c != NULL) cout << "Barang ini dilaporkan oleh " << hitungRelasiChild(c) << " pelapor." << endl;
            break;
        case 18:
            cout << "Barang tanpa relasi: " << hitungChildTanpaRelasi() << endl;
            break;
        case 19: {
            p = ambilParent();
            if (p == NULL) break;
            cout << "Barang lama:" << endl;
            adrChild lama = ambilChild();
            if (lama == NULL) break;
            cout << "Barang baru:" << endl;
            adrChild baru = ambilChild();
            if (baru == NULL) break;
            if (editRelasi(p, lama, baru)) cout << "Relasi berhasil diubah." << endl;
            else cout << "Gagal, relasi lama tidak ada atau relasi baru sudah ada." << endl;
            break;
        }
        }
    }
    hapusSemua();
    cout << "Program selesai." << endl;
    return 0;
}
