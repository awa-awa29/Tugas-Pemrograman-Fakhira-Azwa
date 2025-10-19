#include <iostream>
using namespace std;

int main(){
    const int n = 4;                // tinggi piramida
    const int kolom = 2 * n - 1;    // jumlah kolom
    char piramida[n][kolom];       // array 2 dimensi

    // isi array dengan spasi
    for (int i=0; i<n ; i++) {
        for (int j=0; j < kolom ; j++) {
            piramida[i][j] = ' ';
        }
    }

    // isi posisi bintang sesuai pola piramida
    for (int i = 0; i < n; i++) {
        int start = n - i - 1;  // posisi awal bintang
        int end = n + i - 1;    // posisi akhir bintang

        for (int j = start; j <= end; j += 2) {     // setiap jarak antar bintang = 2 spasi
            piramida [i][j] = '*';
        }
    }

    // tampilkan piramida
    for (int i = 0; i< n; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << piramida [i][j];
        }
        cout << endl;
    }
    return 0;
}