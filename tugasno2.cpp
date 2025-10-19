#include <iostream>
using namespace std;

int main () {
    const int n = 12;   //jumlah elemn deret
    int deret[n];
    int awal = 1;

    //mengisi array dengan pola bertambah 2
    for (int i=0; i<n; i++) {
    deret [i] = awal + (i * 2);
    }

    //menampilkan isi array
    cout << "Deret Angka" ;
    for (int i=0; i < n; i++){
        cout << deret[i] << " ";
    }
    cout << endl;
    return 0;

}