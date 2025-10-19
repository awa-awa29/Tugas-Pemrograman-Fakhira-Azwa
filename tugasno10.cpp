#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

// deklarasi union
union DataOrang {
    int id;
    char nama[20];
    float tinggi;
    char gender;
};

int main(){
    DataOrang orang;

    cout << fixed << setprecision(2);

    // Menampilkan ukuran tiap member
    cout << "Ukuran tiap member (dalam byte) : \n";
    cout << "id     : " << sizeof(orang.id) << " byte\n";
    cout << "nama   : " << sizeof(orang.nama) << " byte\n";
    cout << "tinggi : " << sizeof(orang.tinggi) << " byte\n";
    cout << "gender : " << sizeof(orang.gender) << " byte\n";
    cout << "----------------------------------\n";
    cout << "Total ukuran onion : " << sizeof(DataOrang) << " byte\n\n";

    // contoh pengisian dan penampilan (satu per satu)
    cout << "Contoh penggunaan union : \n";

    orang.id = 1;
    cout << "ID : " << orang.id << endl;

    strcpy(orang.nama, "Awa");
    cout << "Nama : " << orang.nama << endl;

    orang.tinggi = 160.5;
    cout << "Tinggi : " << orang.tinggi << endl;

    orang.gender = 'P';
    cout << "Gender : " << orang.gender << endl;

    return 0;
}