@echo off
set /nama_tugas="Masukkan nama tugas praktikum: "
mkdir %nama_tugas%
echo #include ^<iostream^> > main.cpp
echo using namespace std; >> main.cpp
echo. >> main.cpp
echo int main() { >> main.cpp
echo	cout ^<^< "Laprak siap dieksekusi!" ^<^< endl; >> main.cpp
echo 	return 0; >> main.cpp
echo } >> main.cpp
echo Folder %nama_tugas% dan file main.cpp berhasil di-generate!





