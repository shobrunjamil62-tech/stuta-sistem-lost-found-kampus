// relasi.h
// List relasi: hubungan pelapor dengan barang (find, insert, delete, edit, show gabungan)
#ifndef RELASI_H
#define RELASI_H

#include "struktur.h"
#include "parent.h"
#include "child.h"

adrRelasi findRelasi(adrParent p, adrChild c);
bool insertRelasi(adrParent p, adrChild c, string jenis);
bool deleteRelasi(adrParent p, adrChild c);
bool editRelasi(adrParent p, adrChild lama, adrChild baru);
void showChildDariParent(adrParent p);
void showAllParentDenganChild();
void showAllChildDenganParent();
void showParentDariChild(adrChild c);

#endif
