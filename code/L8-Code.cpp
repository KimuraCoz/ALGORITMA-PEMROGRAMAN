#include <iostream>
using namespace std;
int main() {
    string nim[6] = {"1301"", 1307", "1312", "1307", "1320", "1331"}; 
    int jumlahdata = 6, jumlahketemu = 0, jumlahbanding = 0;
    string carinim;
    int posisi[6];
    cout << "Masukkan NIM yang dicari: "; cin >> carinim;
    if (jumlahdata == 0) {
        cout << "Array kosong" << endl;
        cout << "Data mahasiswa tidak ditemukan" << endl; return 0; }
    for (int i = 0; i < jumlahdata; i++) { jumlahbanding++;
        if (nim[i] == carinim) { posisi[jumlahketemu] = i; jumlahketemu++; } }
    if (jumlahketemu > 0) {
        cout << "Data ditemukan" << endl;
        cout << "Jumlah kemunculan: " << jumlahketemu << endl;
        cout << "Posisi: ";
        for (int i = 0; i < jumlahketemu; i++) { cout << posisi[i] << " "; }
        cout << endl;
        cout << "Jumlah perbandingan: " << jumlahbanding << endl;
    } else {
        cout << "Data mahasiswa tidak ditemukan" << endl;
        cout << "Jumlah perbandingan: " << jumlahbanding << endl; }
    return 0; }