#include <stdio.h>
#include <string.h>

struct Absensi {
    char nama[30];
    char status;
};

void tambahData(struct Absensi data[], int *jumlah) {
    if (*jumlah >= 20) {
        printf("Kapasitas penuh (maks 20)!\n");
        return;
    }

    int i = *jumlah;
    printf("Nama: ");
    scanf(" %[^\n]", data[i].nama);

    printf("Status (H/I/S/A): ");
    scanf(" %c", &data[i].status);

    if (data[i].status == 'H' || data[i].status == 'h' ||
        data[i].status == 'I' || data[i].status == 'i' ||
        data[i].status == 'S' || data[i].status == 's' ||
        data[i].status == 'A' || data[i].status == 'a') {
        (*jumlah)++;
        printf("Data berhasil ditambahkan.\n");
    } else {
        printf("Status tidak valid!\n");
    }
}

void tampilRekap(struct Absensi data[], int jumlah) {
    if (jumlah == 0) {
        printf("Data masih kosong!\n");
        return;
    }

    int hadir = 0;
    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s - %c\n", i + 1, data[i].nama, data[i].status);
        if (data[i].status == 'H' || data[i].status == 'h') {
            hadir++;
        }
    }
    printf("Persentase hadir: %.2f%%\n", (float)hadir / jumlah * 100);
}

void urutNama(struct Absensi data[], int jumlah) {
    if (jumlah <= 1) {
        printf("Data terlalu sedikit untuk diurutkan.\n");
        return;
    }

    struct Absensi temp;
    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - 1 - i; j++) {
            if (strcmp(data[j].nama, data[j + 1].nama) > 0) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("Data berhasil diurutkan berdasarkan nama.\n");
}

void cariNama(struct Absensi data[], int jumlah) {
    if (jumlah == 0) {
        printf("Data masih kosong!\n");
        return;
    }

    char target[30];
    int ketemu = 0;
    printf("Cari nama: ");
    scanf(" %[^\n]", target);

    for (int i = 0; i < jumlah; i++) {
        if (strcmp(data[i].nama, target) == 0) {
            printf("Ditemukan: %s (%c)\n", data[i].nama, data[i].status);
            ketemu = 1;
        }
    }
    if (!ketemu) {
        printf("Data tidak ditemukan.\n");
    }
}

int main() {
    struct Absensi data[20] = {
        {"Budi", 'H'},
        {"Ani", 'I'},
        {"Citra", 'H'},
        {"Deni", 'A'},
        {"Eka", 'S'}
    };
    int jumlah = 5, pilih;

    do {
        printf("\n1. Tambah\n");
        printf("2. Tampil & Rekap\n");
        printf("3. Urut Nama\n");
        printf("4. Cari Nama\n");
        printf("5. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilih);

        if (pilih == 1) {
            tambahData(data, &jumlah);
        } else if (pilih == 2) {
            tampilRekap(data, jumlah);
        } else if (pilih == 3) {
            urutNama(data, jumlah);
        } else if (pilih == 4) {
            cariNama(data, jumlah);
        } else if (pilih == 5) {
            printf("Keluar dari program.\n");
        } else {
            printf("Pilihan tidak valid!\n");
        }
    } while (pilih != 5);

    return 0;
}