#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;

long long panggilanfaktorial = 0;
long long panggilanfibonacci = 0;
long long iterasifaktorial = 0;
long long iterasifibonacci = 0;

long long faktorialrekursif(int n) {
    panggilanfaktorial++;
    if (n == 0 || n == 1) { return 1; }
    return n * faktorialrekursif(n - 1); }
long long faktorialiteratif(int n) {
    long long hasil = 1;
    for (int i = 1; i <= n; i++) {
        iterasifaktorial++;
        hasil = hasil * i; }
    return hasil; }
long long fibonaccirekursif(int n) {
    panggilanfibonacci++;
    if (n == 0 || n == 1) { return n; }
    return fibonaccirekursif(n - 1) + fibonaccirekursif(n - 2); }
long long fibonacciiteratif(int n) {
    if (n == 0) { return 0; }
    long long a = 0; long long b = 1;
    for (int i = 2; i <= n; i++) {
        iterasifibonacci++;
        long long c = a + b; a = b; b = c; }
    return b; }

int main() {
    int n;
    cout << "Masukkan n: "; cin >> n;
    if (n < 0) { cout << "Input tidak valid"; return 0; }
    clock_t mulai = clock();
    long long hasilfr = faktorialrekursif(n);
    clock_t selesai = clock();
    double waktufr = double(selesai - mulai) / CLOCKS_PER_SEC;
    mulai = clock();
    long long hasilfi = faktorialiteratif(n);
    selesai = clock();
    double waktufi = double(selesai - mulai) / CLOCKS_PER_SEC;
    mulai = clock();
    long long hasilbr = fibonaccirekursif(n);
    selesai = clock();
    double waktubr = double(selesai - mulai) / CLOCKS_PER_SEC;
    mulai = clock();
    long long hasilbi = fibonacciiteratif(n);
    selesai = clock();
    double waktubi = double(selesai - mulai) / CLOCKS_PER_SEC;
    cout << endl;
    cout << "Faktorial rekursif : " << hasilfr << endl;
    cout << "Pemanggilan        : " << panggilanfaktorial << endl;
    cout << "Waktu              : " << waktufr << " detik" << endl;
    cout << endl;
    cout << "Faktorial iteratif : " << hasilfi << endl;
    /* cout << "Pemanggilan : "; */ cout << "iterasi        : " << iterasifaktorial << endl;
    cout << "Waktu              : " << waktufi << " detik" << endl;
    cout << endl;
    cout << "Fibonacci rekursif : " << hasilbr << endl;
    cout << "Pemanggilan        : " << panggilanfibonacci << endl;
    cout << "Waktu              : " << waktubr << " detik" << endl;
    cout << endl;
    cout << "Fibonacci iteratif : " << hasilbi << endl;
    /* cout << "Pemanggilan : "; */ cout << "iterasi        : " << iterasifibonacci << endl;
    cout << "Waktu              : " << waktubi << " detik" << endl;
    return 0; }