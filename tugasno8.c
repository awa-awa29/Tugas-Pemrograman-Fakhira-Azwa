#include <stdio.h>
#include <string.h>

int main(){
    char teks[100] = "Belajar string di bahasa C";
    char salin[100] ;
    char tambahan[50] = "itu menyenangkan";
    char banding1[50] = "Belajar string di bahasa C";
    char banding2[50] = "Belajar C";

    printf("=== PEMROSESAN STRING DALAM C ===\n\n");
    printf("Teks asli           : %s\n" , teks);

    // 1. Panjang string
    printf ("Panjang String     : %lu karakter\n", strlen(teks));

    // 2. Menyalin string
    strcpy(salin, teks);
    printf("Hasil strcpy        : %s\n", teks);

    // 3. Menggabungkan string
    strcat(teks, " ");
    strcat(teks, tambahan);
    printf("Setelah strcat      : %s\n", teks);

    // 4. Membandingkan dua string
    int hasilBanding1 = strcmp(banding1, banding2);
    if (hasilBanding1 == 0)
        printf("strcmp()        : kedua string sama\n");
    else if (hasilBanding1 > 0 )
        printf("strcmp()        : String pertama lebih besar\n");
    else
        printf("strcmp()        : String pertama lebih kecil\n");

    // 5. Mencari substring
    char *pos = strstr(teks, "string");
    if (pos)
        printf("strstr()        : kata 'string' ditemukan pada posisi ke-%ld\n", pos - teks);
    else
        printf("strstr()        : kata 'string' tidak ditemukan\n");
    
    // 6. Membalik string (manual)
    int len = strlen(teks);
    for (int i = 0; i < len / 2; i++) {
        char temp = teks[i];
        teks[i] = teks[len - i - 1];
        teks[len - i - 1] = temp;
    }
    printf("Setelah dibalik      : %s\n", teks);

    return 0;
}