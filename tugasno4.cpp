#include <iostream>
#include <iomanip>
using namespace std;

//rumus : V0 * t + 0.5 * g * t * t
int main(){
    char loop;

    do {
    double v0, g = 9.8;     // kecepatan awal dan gravitasi
    double t = 0;           //  waktu awal
    double y;               // posisi benda
    int iterasi = 1;        // nomor iterasi

    cout << "Masukkan kecepatan awal (m/s) : " ;
    cin >> v0;

    cout << "\nIterasi\tWaktu(s)\tPosisi(m)\n";
    cout << "--------------------------------\n";

    //hitung posisi tiap 3 detik sampai benda jatuh (posisi <= 0)
    while (true) {
        y = v0 * t - 0.5 * g * t * t;

        if (y < 0) break;   //berhenti saat benda jatuh ke tanah

        cout << fixed << setprecision(2);
        cout << iterasi << "\t" << setw(8) << t << "\t\t" << setw(8) << y << endl;

        iterasi ++;
        t += 3;     //tambah waktu 3 detik tiap langkah
    }

    //apakah ingin mengulang program nya?
    cout << "Ulangi <y/n> : ";
    cin >> loop;

    } while (loop == 'y'|| loop == 'Y') ;

    cout << "Program Selesai";
    return 0;

}