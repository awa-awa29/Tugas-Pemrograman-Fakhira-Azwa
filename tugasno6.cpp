#include <iostream>
using namespace std;

int main () {
    const int n = 4;
    int arr [n][n] ;
    int angka = 1;

    for (int i = 0 ; i < n ; i++){
        for (int j = 0; j <= i; j++){
            arr [i][j] = angka;
            angka++ ; 
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            cout << arr [i][j] << " " ;
        }

        cout << endl;
    }

    return 0;
}