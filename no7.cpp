#include <iostream>
#include <string>
using namespace std;

int main() {
    string teks;
    int pilihan;
    bool lanjut = true;

    cout << "Masukkan sebuah kalimat : ";
    getline(cin, teks);

    while (lanjut) {
        cout << "\n=== MENU PEMROSESAN STRING ===\n";
        cout << "1. Tampilkan panjang string\n";
        cout << "2. Ambil sebagian stirng (substr)\n";
        cout << "3. Cari kata dalam string\n";
        cout << "4. Ganti sebagian string\n";
        cout << "5. Tambah teks di akhir string\n";
        cout << "6. Hapus sebagian string\n";
        cout << "7. Sisipkan teks di tengah\n";
        cout << "8. Tampilkan string sekarang\n";
        cout << "9. Keluar\n";
        cout << "Pilihan menu (1-9) : ";
        cin >> pilihan;
        cin.ignore();   // membersihkan buffer agar getline bisa dipakai lagi

        switch (pilihan) {
            case 1 :
            cout << "Panjang string : " << teks.length() << " karakter \n";
            break;

            case 2 : {
                int posisi, jumlah;
                cout <<  "Mulai dari indeks ke : ";
                cin >> posisi;
                cout << "Ambil sebanyak : ";
                cin >> jumlah;
                cin.ignore();
                cout << "Hasil substring : " << teks.substr(posisi, jumlah) << endl;
                break;
            }

            case 3 : {
                string cari;
                cout << "Masukkan kata yang ingin dicari : ";
                getline(cin, cari) ;
                size_t pos = teks.find(cari);
                if (pos != string::npos)
                    cout << "Kata '" << cari << "' ditemukan di indeks ke-" << pos << endl;
                else
                    cout << "Kata tidak ditemukan.\n";
                break;
            }

            case 4 : {
                int posisi, jumlah;
                string pengganti;
                cout << "Mulai ganti dari indeks ke :" ;
                cin >> posisi;
                cout << "Ganti sebanyak : ";
                cin >> jumlah;
                cin.ignore();
                cout << "Masukkan teks pengganti : ";
                getline(cin, pengganti);
                teks.replace(posisi, jumlah, pengganti);
                cout << "String Baru : " << teks << endl;
                break;
            }

            case 5 : {
                string tambahan;
                cout << "Masukkan teks tambahan : ";
                getline(cin, tambahan);
                teks.append(" " + tambahan);
                cout << "String baru : " << teks << endl;
                break;
            }

            case 6 : {
                int posisi, jumlah;
                cout << "Mulai hapus dari indeks ke : ";
                cin >> posisi;
                cout << "Hapus sebanyak :";
                cin >> jumlah;
                teks.erase(posisi, jumlah);
                cout << "String baru : " << teks << endl;
                cin.ignore();
                break;
            }

            case 7 : {
                int posisi;
                string sisip; 
                cout << "Masukkan posisi sisipan : ";
                cin >> posisi;
                cin.ignore();
                cout << "Masukkan teks yang ingin disisipkan : ";
                getline(cin, sisip);
                teks.insert(posisi, sisip);
                cout << "String baru : " << teks << endl;
                break;
            }

            case 8 :
                cout << "String saat ini : " << teks << endl;
                break;
            
            case 9 :
                lanjut = false;
                cout << "Program selesai.\n";
                break;

                defult :
                    cout << "Pilihan tidak valid.\n";
        }
    }

    return 0;
}