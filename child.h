// child.h
// List child: data barang
#ifndef CHILD_H
#define CHILD_H

#include "struktur.h"

bool insertChild(int id, string nama, string kategori, string lokasi, string tanggal, string status);
bool deleteChild(int id);
adrChild findChild(int id);
void cetakChild(adrChild c);
void showAllChild();

#endif
