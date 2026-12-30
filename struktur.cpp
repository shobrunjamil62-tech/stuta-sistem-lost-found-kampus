// struktur.cpp
// Penyimpanan awal list dan pembersihan memori
#include "struktur.h"
#include "parent.h"
#include "child.h"

adrParent headParent = NULL;   // awal list pelapor
adrChild headChild = NULL;     // awal list barang

void hapusSemua() {
    while (headParent != NULL) deleteParent(headParent->nim);
    while (headChild != NULL) deleteChild(headChild->idBarang);
}
