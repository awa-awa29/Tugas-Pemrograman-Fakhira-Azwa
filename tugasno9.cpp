#include <iostream>
#include <iomanip>
using namespace std;

// dekorasi struct
struct DataOrang {
    int id;
    string nama;
    float tinggi;
    char gender;
};

int main(){
    // deklarasi array struct untuk 5 data
    DataOrang orang[5];

    // mengisi 5 data
    orang[0] = {1, "Awa", 160.5, 'P'};
    orang[1] = {2, "Nana", 158.2, 'P'};
    orang[2] = {3, "Fatan", 180.5, 'L'};
    orang[3] = {4, "Arman", 188.6, 'L'};
    orang[4] = {5, "Iza", 178.3, 'L'};
    
    // menampilkan data
    cout << left << setw(5) << "ID"
        << setw(10) << "Nama"
        << setw(10) << "Tinggi"
        << setw(8) << "Gender" << endl;
    cout << "----------------------------------" << endl;

    for (int i = 0; i < 5; i++){
        cout << left << setw(5) << orang[i].id
            << setw(10) << orang[i].nama
            << setw(10) << orang[i].tinggi
            << setw(8) << orang[i].gender << endl;
    }

    // menampilkan ukuran struct dan member
    cout << "\nukuran tiap member (dalam byte) : \n";
    cout << "id       : " << sizeof(orang[0].id) << " byte\n";
    cout << "nama     : " << sizeof(orang[0].nama) << " byte\n";
    cout << "tinggi   : " << sizeof(orang[0].tinggi) << " byte\n";
    cout << "gender   : " << sizeof(orang[0].gender) << " byte\n";
    cout << "----------------------------------\n";
    cout << "Total ukuran struct    : " << sizeof(DataOrang) << " byte\n";

    return 0;
}