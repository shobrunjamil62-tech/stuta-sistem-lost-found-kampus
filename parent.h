// parent.h
// List parent: data pelapor
#ifndef PARENT_H
#define PARENT_H

#include "struktur.h"

bool insertParent(long long nim, string nama, string prodi, string hp);
bool deleteParent(long long nim);
adrParent findParent(long long nim);
void cetakParent(adrParent p);
void showAllParent();

#endif
