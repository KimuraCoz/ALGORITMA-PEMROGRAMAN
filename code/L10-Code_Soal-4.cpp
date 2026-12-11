#include <iostream>
using namespace std;
int main() {
    int nilai[10], nilaisort[10];
    int n, i = 0, j, k, temp, indeksmin, banding = 0, tukar = 0;
    bool bertukar = true;
    cout << "Masukkan jumlah data: "; cin >> n;
    cout << "Masukkan angka: ";
    for (k = 0; k < n; k++) { cin >> nilai[k]; nilaisort[k] = nilai[k]; }
    cout << endl;
    cout << "Bubble Sort - data awal: [";
    for (k = 0; k < n; k++) { cout << nilai[k];
        if (k < n - 1) { cout << ", "; } } cout << "]" << endl;
    while (i < n - 1 && bertukar == true) { bertukar = false;
        for (j = 0; j < n - 1 - i; j++) { banding++;
            if (nilai[j] > nilai[j + 1]) {
                temp = nilai[j]; nilai[j] = nilai[j + 1];
                nilai[j + 1] = temp; tukar++;
                bertukar = true; } } i++;
        cout << "Pass " << i << ": [";
        for (k = 0; k < n; k++) { cout << nilai[k];
            if (k < n - 1) { cout << ", "; } } cout << "]" << endl; }
    cout << "Perbandingan = " << banding << endl;
    cout << "Swap = " << tukar << endl << endl;
    banding = 0; tukar = 0;
    cout << "Selection Sort - data awal: [";
    for (k = 0; k < n; k++) { cout << nilaisort[k];
        if (k < n - 1) { cout << ", "; } } cout << "]" << endl;
    for (i = 0; i < n - 1; i++) { indeksmin = i;
        for (j = i + 1; j < n; j++) { banding++;
            if (nilaisort[j] < nilaisort[indeksmin]) { indeksmin = j; } }
        if (indeksmin != i) {
            temp = nilaisort[i]; nilaisort[i] = nilaisort[indeksmin];
            nilaisort[indeksmin] = temp; tukar++; }
        cout << "Pass " << i + 1 << ": [";
        for (k = 0; k < n; k++) { cout << nilaisort[k];
            if (k < n - 1) { cout << ", "; } } cout << "]" << endl; }
    cout << "Perbandingan = " << banding << endl;
    cout << "Swap = " << tukar << endl; return 0; }