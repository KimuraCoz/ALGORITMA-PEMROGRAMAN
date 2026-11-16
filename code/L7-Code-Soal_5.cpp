#include <iostream>
using namespace std;

int tahap = 0;

long long faktorialrekursif(int n) {
    tahap++;
    if (n == 0 || n == 1) {
        cout << tahap << " | faktorialrekursif(" << n << ") | Base case | 1" << endl;
        return 1;
    }
    cout << tahap << " | faktorialrekursif(" << n << ") | Recursive case | " << n << " x faktorialrekursif(" << n - 1 << ")" << endl;
    long long hasil = n * faktorialrekursif(n - 1);
    tahap++;
    cout << tahap << " | Kembali ke faktorialrekursif(" << n << ") | Return | " << hasil << endl;
    return hasil;
}

int main() {
    int n = 5;
    cout << "Tracing faktorialrekursif(" << n << ")" << endl;
    cout << "Tahap | Pemanggilan Fungsi | Jenis Proses | Hasil" << endl;
    long long hasil = faktorialrekursif(n);
    cout << endl;
    cout << "Nilai akhir: " << hasil << endl;
    return 0;
}