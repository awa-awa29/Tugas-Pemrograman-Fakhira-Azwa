#include <iostream>
#include <string>
using namespace std;

int main () {
    string teks;

    cout << "Masukkan sebuah kalimat : " ;
    getline(cin, teks);

    cout << "\n=== HASIL PEMROSESAN STRING ===\n" ;
    
    // 1. Menampilkan Panjang string
    cout << "Panjang kalimat : " << teks.length() << " karakter\n" ;

    // 2. Menampilkan 5 karakter pertama
    cout << "5 karakter pertama : " << teks.substr(0, 5) << endl;

    // 3. Mencari kata c++ di dalam string
    size_t pos = teks.find("C++");
    if (pos != string::npos)
        cout << "Kata 'C++' ditemukan pada indeks ke-" << pos << endl;
    else 
        cout << "Kata 'C++' tidak ditemukan.\n";

    // 4. Menambahkan teks di akhir string
    teks.append(" - Belajar C++ itu seru!");
    cout << "Setelah ditambah : " << teks << endl;

    // 5. Mengganti sebagian kata
    teks.replace (0, 5, "Halo");
    cout << "Setelah diganti awalnya : " << teks << endl;

    // 6. Menghapus sebagian karakter
    teks.erase (10,4); 
    cout << "Setelah dihapus sebagian : " << teks << endl;

    // 7. Menyisipkan kata baru
    teks.insert (5, "teman") ; 
    cout << "Setelah disisipkan : " << teks << endl;
    
    // 8. Membandingkan dua string
    string banding = "Halo teman";
    if (teks.compare(0, banding.length(), banding) == 0)
        cout << "Awal string sama dengan ' " << banding << "'\n";
    else 
        cout << "Awal string berbeda dari ' " << banding << "'\n";

    cout << "\nProgram Selesai.\n";
    return 0;
}
