@echo off
g++ main.cpp struktur.cpp parent.cpp child.cpp relasi.cpp hitung.cpp input.cpp -o lostfound
if errorlevel 1 (echo Compile gagal) else (echo Compile berhasil, jalankan lostfound.exe)
