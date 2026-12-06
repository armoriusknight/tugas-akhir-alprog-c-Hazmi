#include <stdio.h>
#include <string.h>

#define MAKS 100

struct Pengeluaran {
    char nama[50];
    int kategori;
    float jumlah;
};

struct Pengeluaran data[MAKS];
int banyak = 0;

char *kategori(int angka) {
    if (angka == 1) return "Makanan";
    if (angka == 2) return "Transportasi";
    if (angka == 3) return "Pendidikan";
    if (angka == 4) return "Hiburan";
    return "Lainnya";
}

void tambah() {
    int k;
    float uang;

    if (banyak == MAKS) {
        printf("Data sudah penuh!\n");
        return;
    }

    printf("Nama pengeluaran: ");
    scanf(" %49[^\n]", data[banyak].nama);

    printf("Kategori (1 Makanan, 2 Transportasi, 3 Pendidikan, 4 Hiburan, 5 Lainnya): ");
    if (scanf("%d", &k) != 1) {
        printf("Input salah.\n");
        while (getchar() != '\n');
        return;
    }

    if (k < 1 || k > 5) {
        printf("Kategori tidak ada.\n");
        return;
    }

    printf("Jumlah uang: ");
    if (scanf("%f", &uang) != 1) {
        printf("Input salah.\n");
        while (getchar() != '\n');
        return;
    }

    if (uang <= 0) {
        printf("Jumlah harus lebih dari 0.\n");
        return;
    }

    data[banyak].kategori = k;
    data[banyak].jumlah = uang;
    banyak++;
    printf("Data berhasil ditambah.\n");
}

void tampilkan() {
    int i;

    if (banyak == 0) {
        printf("Belum ada pengeluaran.\n");
        return;
    }

    printf("\nPENGELUARAN HARI INI\n");
    for (i = 0; i < banyak; i++) {
        printf("%d. %s - %s - Rp%.0f\n", i + 1,
               data[i].nama, kategori(data[i].kategori),
               data[i].jumlah);
    }
}

void laporan() {
    int i, k;
    float total = 0;
    float totalKategori[6] = {0};

    if (banyak == 0) {
        printf("Belum ada data.\n");
        return;
    }

    for (i = 0; i < banyak; i++) {
        total = total + data[i].jumlah;
        totalKategori[data[i].kategori] =
            totalKategori[data[i].kategori] + data[i].jumlah;
    }

    printf("\nTOTAL HARI INI: Rp%.0f\n", total);
    for (k = 1; k <= 5; k++) {
        printf("%s: Rp%.0f\n", kategori(k), totalKategori[k]);
    }
}

void cari() {
    char nama[50];
    int i, ada = 0;

    if (banyak == 0) {
        printf("Belum ada data.\n");
        return;
    }
    
    printf("Nama yang dicari: ");
    scanf(" %49[^\n]", nama);

    for (i = 0; i < banyak; i++) {
        if (strstr(data[i].nama, nama) != NULL) {
            printf("Ketemu: %s, Rp%.0f\n",
                   data[i].nama, data[i].jumlah);
            ada = 1;
        }
    }

    if (ada == 0) {
        printf("Data tidak ditemukan.\n");
    }
}

void urutkan() {
    int i, j;
    struct Pengeluaran sementara;

    if (banyak == 0) {
        printf("Belum ada data.\n");
        return;
    }

    for (i = 0; i < banyak - 1; i++) {
        for (j = 0; j < banyak - i - 1; j++) {
            if (data[j].jumlah < data[j + 1].jumlah) {
                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("Data sudah diurutkan dari terbesar.\n");
    tampilkan();
}

int main() {
    int pilih;

    do {
        printf("============================\n");
        printf(" CATAT PENGELUARAN HARI INI \n");
        printf("1. Tambah pengeluaran\n");
        printf("2. Lihat pengeluaran\n");
        printf("3. Lihat laporan\n");
        printf("4. Cari pengeluaran\n");
        printf("5. Urutkan pengeluaran\n");
        printf("6. Keluar\n");
        printf("============================\n");
        printf("Pilih: ");

        if (scanf("%d", &pilih) != 1) {
            printf("Masukkan angka.\n");
            while (getchar() != '\n');
            pilih = 0;
        } else if (pilih == 1) {
            tambah();
        } else if (pilih == 2) {
            tampilkan();
        } else if (pilih == 3) {
            laporan();
        } else if (pilih == 4) {
            cari();
        } else if (pilih == 5) {
            urutkan();
        } else if (pilih == 6) {
            printf("Program selesai.\n");
        } else {
            printf("Menu tidak tersedia.\n");
        }
    } while (pilih != 6);

    return 0;
}
