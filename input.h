// input.h
// Fungsi pembantu untuk membaca input dari pengguna
#ifndef INPUT_H
#define INPUT_H

#include "struktur.h"

long long inputAngka(string label, long long min, long long max);
string inputTeks(string label);
long long inputNim();
int inputId();
string inputStatus();
string inputJenis();
string inputTanggal();
adrParent ambilParent();
adrChild ambilChild();

#endif
