#include <iostream>
using namespace std;
int linearsearch(int data[], int n, int target) { int i;
    for (i = 0; i < n; i++){
        if (data[i] == target) { return i; } } return -1; }
int binaryiteratif(int data[], int n, int target) {
    int low, high, mid;
    low = 0; high = n - 1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (data[mid] == target) { return mid; }
        else if (target < data[mid]) { high = mid - 1; }
        else { low = mid + 1; } } return -1; }
int binaryrekursif(int data[], int low, int high, int target) {
    int mid;
    if (low > high) { return -1; }
    mid = low + (high - low) / 2;
    if (data[mid] == target) { return mid; }
    else if (target < data[mid]) {
        return binaryrekursif(data, low, mid - 1, target); }
    else { return binaryrekursif(data, mid + 1, high, target); } }
int main() {
    int data[9] = {101, 105, 110, 115, 120, 125, 130, 135, 140};
    int n, target, hasil; n = 9;
    cout << "Masukkan angka: "; cin >> target; 
    cout << endl;
    hasil = linearsearch(data, n, target);
    cout << "Linear Search    : ";
    if (hasil == -1) { cout << "Data tidak ditemukan" << endl; }
    else { cout << "Data ditemukan pada indeks " << hasil << endl; }
    hasil = binaryiteratif(data, n, target);
    cout << "Binary Iteratif  : ";
    if (hasil == -1) { cout << "Data tidak ditemukan" << endl; }
    else { cout << "Data ditemukan pada indeks " << hasil << endl; }
    hasil = binaryrekursif(data, 0, n - 1, target);
    cout << "Binary Rekursif  : ";
    if (hasil == -1) { cout << "Data tidak ditemukan" << endl; }
    else { cout << "Data ditemukan pada indeks " << hasil << endl; }
    return 0; }


// #include <iostream>
// #include <iomanip>
// #include <ctime>
// using namespace std;

// int banding;

// int linearsearch(int data[], int n, int target)
// {
//     int i;
//     for (i = 0; i < n; i++)
//     {
//         banding++;
//         if (data[i] == target)
//         {
//             return i;
//         }
//     }
//     return -1;
// }

// int binaryiteratif(int data[], int n, int target)
// {
//     int low, high, mid;
//     low = 0;
//     high = n - 1;
//     while (low <= high)
//     {
//         mid = low + (high - low) / 2;
//         banding++;
//         if (data[mid] == target)
//         {
//             return mid;
//         }
//         else if (target < data[mid])
//         {
//             high = mid - 1;
//         }
//         else
//         {
//             low = mid + 1;
//         }
//     }
//     return -1;
// }

// int binaryrekursif(int data[], int low, int high, int target)
// {
//     int mid;
//     if (low > high)
//     {
//         return -1;
//     }
//     mid = low + (high - low) / 2;
//     banding++;
//     if (data[mid] == target)
//     {
//         return mid;
//     }
//     else if (target < data[mid])
//     {
//         return binaryrekursif(data, low, mid - 1, target);
//     }
//     else
//     {
//         return binaryrekursif(data, mid + 1, high, target);
//     }
// }

// int main()
// {
//     int data[100000];
//     int n, i, target, hasil, ulanglinear, ulangbinary;
//     clock_t mulai, selesai;
//     double waktu;

//     ulanglinear = 1000;
//     ulangbinary = 1000000;

//     cout << "Masukkan angka: ";
//     cin >> n;
//     cout << endl;

//     for (i = 0; i < n; i++)
//     {
//         data[i] = i + 1;
//     }
//     target = n + 1;

//     cout << fixed << setprecision(6);
//     cout << "Jumlah data : " << n << endl;
//     cout << "Target      : " << target << endl;
//     cout << endl;

//     banding = 0;
//     hasil = linearsearch(data, n, target);
//     cout << "Linear Search" << endl;
//     cout << "Hasil        : " << hasil << endl;
//     cout << "Perbandingan : " << banding << endl;
//     mulai = clock();
//     for (i = 0; i < ulanglinear; i++)
//     {
//         hasil = linearsearch(data, n, target);
//     }
//     selesai = clock();
//     waktu = double(selesai - mulai) / CLOCKS_PER_SEC;
//     cout << "Waktu        : " << waktu << " detik (" << ulanglinear << " kali cari)" << endl;
//     cout << endl;

//     banding = 0;
//     hasil = binaryiteratif(data, n, target);
//     cout << "Binary Search Iteratif" << endl;
//     cout << "Hasil        : " << hasil << endl;
//     cout << "Perbandingan : " << banding << endl;
//     mulai = clock();
//     for (i = 0; i < ulangbinary; i++)
//     {
//         hasil = binaryiteratif(data, n, target);
//     }
//     selesai = clock();
//     waktu = double(selesai - mulai) / CLOCKS_PER_SEC;
//     cout << "Waktu        : " << waktu << " detik (" << ulangbinary << " kali cari)" << endl;
//     cout << endl;

//     banding = 0;
//     hasil = binaryrekursif(data, 0, n - 1, target);
//     cout << "Binary Search Rekursif" << endl;
//     cout << "Hasil        : " << hasil << endl;
//     cout << "Perbandingan : " << banding << endl;
//     mulai = clock();
//     for (i = 0; i < ulangbinary; i++)
//     {
//         hasil = binaryrekursif(data, 0, n - 1, target);
//     }
//     selesai = clock();
//     waktu = double(selesai - mulai) / CLOCKS_PER_SEC;
//     cout << "Waktu        : " << waktu << " detik (" << ulangbinary << " kali cari)" << endl;

//     return 0;
// }