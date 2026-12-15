#include "data.h"
#include <stdio.h>
#include <string.h>

int bacaInteger(const char *prompt, int min, int max, int *hasil) {
    int nilai;
    while (1) {
        printf("%s", prompt);
        if (scanf("%d", &nilai) != 1) {
            while (getchar() != '\n');
            printf("Input harus berupa angka.\n");
            continue;
        }
        while (getchar() != '\n');
        if (nilai < min || nilai > max) {
            printf("Masukkan angka antara %d sampai %d.\n", min, max);
            continue;
        }
        *hasil = nilai;
        return 1;
    }
}

int bacaTeks(const char *prompt, char *hasil, size_t ukuran) {
    printf("%s", prompt);
    if (!fgets(hasil, (int)ukuran, stdin)) return 0;
    hasil[strcspn(hasil, "\n")] = '\0';
    return strlen(hasil) > 0;
}

int main(void) {
    DataKafe data;
    memset(&data, 0, sizeof(data));

    data.menu[0] = (Menu){1, "Kopi Susu Gula Aren", KAT_MINUMAN, 18000, 15, 0, {0}};
    data.menu[1] = (Menu){2, "Nasi Goreng Kafe", KAT_MAKANAN, 25000, 10, 0, {0}};
    data.jumlahMenu = 2;

    data.pesanan[0] = (Pesanan){
        101, 1,
        {{1, 2}, {2, 1}},
        2,
        61000,
        STATUS_SELESAI
    };
    data.jumlahPesanan = 1;

    menuCariUrutMenu(&data);
    tampilLaporanPenjualan(&data);
    return 0;
}
