/*
 * Program  : Sistem Estimasi Biaya dan Spesifikasi Percetakan
 * Nama     : Rizzqi Maulana Ilhami
 * NIM      : 12046126021
 * Kelas    : SI-A
 * Deskripsi: Do-while untuk menu + switch-case untuk pilihan
 */

#include <stdio.h>

int main() {
    const int HARGA_HVS = 500, HARGA_ART = 2000;
    const int HARGA_A4 = 1000, TAMBAH_A3 = 2500, TAMBAH_WARNA = 1500;
    char nama[50];
    int pilihan, kertas, ukuran, warna, lembar;
    int harga, subtotal;
    int total_biaya = 0;

    printf("=== SISTEM ESTIMASI BIAYA DAN SPESIFIKASI PERCETAKAN ===\n");
    printf("Masukan nama anda: ");
    fgets(nama, 50, stdin);

    do {
        printf("\n=== MENU UTAMA SISTEM ===\n");
        printf("1. Tambah Pesanan\n");
        printf("2. Cek Total Biaya\n");
        printf("3. Bayar dan Keluar\n");
        printf("Masukan pilihan anda (1-3): ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                printf("=== MENU TAMBAH PESANAN ===\n");
                printf("Kertas (1=HVS, 2=Art Paper)     : ");
                scanf("%d", &kertas);
                printf("Ukuran (1=A4, 2=A3)             : ");
                scanf("%d", &ukuran);
                printf("Warna (1=Hitam-Putih, 2=Warna)  : ");
                scanf("%d", &warna);
                printf("Jumlah lembar                   : ");
                scanf("%d", &lembar);

                if (kertas == 1) {
                    harga = HARGA_HVS;
                } else {
                    harga = HARGA_ART;
                }

                if (ukuran == 1) {
                    harga += HARGA_A4;
                } else {
                    harga += HARGA_A4 + TAMBAH_A3;
                }

                if (warna == 2) {
                    harga += TAMBAH_WARNA;
                }

                subtotal = harga * lembar;
                total_biaya += subtotal;
                printf("Subtotal anda: Rp %d\n", subtotal);
                printf("Total biaya sementara anda adalah: Rp %d\n", total_biaya);
                break;
            case 2:
                printf("\n=== MENU CEK TOTAL BIAYA ===\n");
                printf("Total biaya sementara anda adalah: Rp %d\n", total_biaya);
                break;
            case 3:
                printf("\n=== NOTA TOTAL BIAYA ===\n");
                printf("Total biaya anda adalah: Rp %d\n", total_biaya);
                printf("============================\n");
                printf("Terimakasih sudah berkunjung, %s", nama);
                break;
            default:
                printf("ERROR: Anda harus memilih menu (1-3) !");
        }
    }while (pilihan != 3);

    return 0;
}
