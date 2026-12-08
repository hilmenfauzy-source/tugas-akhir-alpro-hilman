# Sistem Manajemen Absensi Sederhana (Bahasa C)

Program berbasis konsol (*Command Line Interface*) yang ditulis dalam bahasa pemrograman **C** untuk mengelola data absensi siswa atau mahasiswa. Program ini menerapkan konsep dasar pemrograman terstruktur seperti `struct`, *array*, *pointer*, fungsi, perulangan, serta manipulasi *string*.

## Tautan Proyek

* **Link Proyek:**https://drive.google.com/file/d/1QFxnWARlv7X607jPgEwiJFCeqILC5RT3/view?usp=drive_link

## Fitur Utama

1. **Tambah Data Absensi (`1. Tambah`)**
   * Menambahkan data nama dan status kehadiran baru ke dalam daftar.
   * Kapasitas maksimal penyimpanan hingga **20 data**.
   * Validasi input status kehadiran hanya menerima karakter `H` (Hadir), `I` (Izin), `S` (Sakit), dan `A` (Alfa), baik huruf kapital maupun huruf kecil.

2. **Tampil & Rekap Kehadiran (`2. Tampil & Rekap`)**
   * Menampilkan seluruh daftar nama beserta status kehadirannya.
   * Menghitung dan menampilkan **persentase kehadiran** secara otomatis berdasarkan jumlah data yang berstatus Hadir (`H`/`h`).

3. **Urutkan Berdasarkan Nama (`3. Urut Nama`)**
   * Mengurutkan daftar data absensi secara alfabetis (A–Z) menggunakan algoritma *Bubble Sort* dan fungsi `strcmp()`.

4. **Cari Data Berdasarkan Nama (`4. Cari Nama`)**
   * Melakukan pencarian data absensi berdasarkan nama lengkap menggunakan pencocokan *string* (`strcmp()`).

5. **Keluar Program (`5. Keluar`)**
   * Mengakhiri eksekusi program dengan aman.

## Struktur Data

Program menggunakan tipe data bentukan (`struct`) bernama `Absensi`:

```c
struct Absensi {
    char nama[30];
    char status;
};
```

* `nama`: Menyimpan nama peserta maksimal 29 karakter.
* `status`: Menyimpan kode status kehadiran (`H`, `I`, `S`, atau `A`).

## Data Awal (*Default*)

Saat pertama kali dijalankan, program sudah memuat 5 data awal:

| No | Nama | Status |
| :--- | :--- | :--- |
| 1 | Budi | H |
| 2 | Ani | I |
| 3 | Citra | H |
| 4 | Deni | A |
| 5 | Eka | S |

## Cara Kompilasi dan Menjalankan Program

Pastikan kompiler C (seperti **GCC**) sudah terpasang di perangkat Anda.

1. Simpan kode program ke dalam file bernama `absensi.c`.
2. Buka terminal atau *Command Prompt*, lalu arahkan ke direktori tempat file disimpan.
3. Lakukan kompilasi dengan perintah:
   ```bash
   gcc absensi.c -o absensi
   ```
4. Jalankan program yang telah dikompilasi:
   * **Linux / macOS:**
     ```bash
     ./absensi
     ```
   * **Windows:**
     ```cmd
     absensi.exe
     ```

## Contoh Tampilan Menu

```text
1. Tambah
2. Tampil & Rekap
3. Urut Nama
4. Cari Nama
5. Keluar
Pilih: 2
1. Budi - H
2. Ani - I
3. Citra - H
4. Deni - A
5. Eka - S
Persentase hadir: 40.00%
```
