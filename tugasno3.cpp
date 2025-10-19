#include <iostream>
using namespace std;

int main() {
    const int n = 8;
    int deret[n];
    int awal = 4;

    //mengisi array dengan pola
    for (int i=0; i<n; i++){
        deret[i] = awal - i;
    }

    //menampilkan isi array

    cout<< "Deret Angka" ;
    for (int i=0; i<n ; i++){
        cout << deret[i]<< " ";
    }

    cout << endl;
    return 0;
}
