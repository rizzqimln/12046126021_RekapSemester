/*
* Program   : Praktikum 7 - Kasus 1 (Biodata Mahasiswa)
* Nama      : Rizzqi Maulana Ilhami
* NIM       : 12046126021
* Kelas     : SI-A
* Tanggal   : 16 Desember 2026
* Deskripsi : Operasi string dasar
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

// strrev tidak tersedia di C standar/glibc Linux, dibuat sendiri agar panggilan di main tetap dipakai.
static char *strrev(char *str) {
    size_t len = strlen(str);
    for (size_t i = 0; i < len / 2; i++) {
        char tmp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = tmp;
    }
    return str;
}

int main() {
    char nama[50], nim[20], prodi[30];
    char nama_kapital[50];
    char nim_balik[20];
    char gabungan[100];
    int i;

    printf("=== BIODATA MAHASISWA ===\n");
    printf("Nama lengkap : ");
    fgets(nama, 50, stdin);
    nama[strcspn(nama, "\n")] = '\0';   // hapus newline

    printf("NIM     : ");
    scanf("%s", nim);

    printf("Prodi   : ");
    scanf("%s", prodi);

    // Operasi string
    strcpy(nama_kapital, nama);
    for (i = 0; nama_kapital[i] != '\0'; i++) {
        nama_kapital[i] = toupper(nama_kapital[i]);
    }

    strcpy(nim_balik, nim);
    strrev(nim_balik);
    strcpy(gabungan, nama);
    strcat(gabungan, " (");
    strcat(gabungan, nim);
    strcat(gabungan, ")");

    // Tampilkan biodata
    printf("\n=== HASIL OPERASI STRING ===\n");
    printf("Nama asli       : %s\n", nama);
    printf("Nama kapital    : %s\n", nama_kapital);
    printf("NIM             : %s\n", nim);
    printf("NIM terbalik    : %s\n", nim_balik);
    printf("Prodi           : %s\n", prodi);
    printf("Panjang nama    : %d karakter\n", strlen(nama));
    printf("Gabungan        : %s\n", gabungan);
    return 0;
}
