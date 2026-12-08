PSEUDOCODE

PROGRAM MANAJEMEN PENGELUARAN HARIAN

DEKLARASI
    MAKS = 100

    STRUCT Pengeluaran:
        nama
        kategori
        jumlah

    data[100] : array Pengeluaran
    banyak = 0
    pilih, i, j, k : integer
    total, uang : real
    totalKategori[6] : array real
    sementara : Pengeluaran
    namaCari : string
    ada : integer

FUNGSI kategori(angka)
    JIKA angka = 1
        KEMBALIKAN "Makanan"
    JIKA angka = 2
        KEMBALIKAN "Transportasi"
    JIKA angka = 3
        KEMBALIKAN "Pendidikan"
    JIKA angka = 4
        KEMBALIKAN "Hiburan"
    SELAIN ITU
        KEMBALIKAN "Lainnya"
SELESAI FUNGSI

PROSEDUR tambah()
    JIKA banyak = MAKS
        TAMPILKAN "Data sudah penuh"
        KEMBALI
    AKHIR JIKA

    INPUT nama pengeluaran
    INPUT kategori pengeluaran

    JIKA kategori kurang dari 1 ATAU kategori lebih dari 5
        TAMPILKAN "Kategori tidak ada"
        KEMBALI
    AKHIR JIKA

    INPUT jumlah uang

    JIKA jumlah uang kurang dari atau sama dengan 0
        TAMPILKAN "Jumlah harus lebih dari 0"
        KEMBALI
    AKHIR JIKA

    data[banyak].nama = nama pengeluaran
    data[banyak].kategori = kategori pengeluaran
    data[banyak].jumlah = jumlah uang

    banyak = banyak + 1

    TAMPILKAN "Data berhasil ditambah"
SELESAI PROSEDUR

PROSEDUR tampilkan()
    JIKA banyak = 0
        TAMPILKAN "Belum ada pengeluaran"
        KEMBALI
    AKHIR JIKA

    TAMPILKAN "PENGELUARAN HARI INI"

    UNTUK i = 0 SAMPAI banyak - 1
        TAMPILKAN i + 1
        TAMPILKAN data[i].nama
        TAMPILKAN kategori(data[i].kategori)
        TAMPILKAN data[i].jumlah
    SELESAI
SELESAI PROSEDUR

PROSEDUR laporan()
    total = 0

    UNTUK k = 1 SAMPAI 5
        totalKategori[k] = 0
    SELESAI

    JIKA banyak = 0
        TAMPILKAN "Belum ada data"
        KEMBALI
    AKHIR JIKA

    UNTUK i = 0 SAMPAI banyak - 1
        total = total + data[i].jumlah
        totalKategori[data[i].kategori] =
            totalKategori[data[i].kategori] + data[i].jumlah
    SELESAI

    TAMPILKAN "TOTAL PENGELUARAN HARI INI"
    TAMPILKAN total

    UNTUK k = 1 SAMPAI 5
        TAMPILKAN kategori(k)
        TAMPILKAN totalKategori[k]
    SELESAI
SELESAI PROSEDUR

PROSEDUR cari()
    ada = 0

    JIKA banyak = 0
        TAMPILKAN "Belum ada data"
        KEMBALI
    AKHIR JIKA

    INPUT namaCari

    UNTUK i = 0 SAMPAI banyak - 1
        JIKA namaCari ditemukan di dalam data[i].nama
            TAMPILKAN data[i].nama
            TAMPILKAN data[i].jumlah
            ada = 1
        AKHIR JIKA
    SELESAI

    JIKA ada = 0
        TAMPILKAN "Data tidak ditemukan"
    AKHIR JIKA
SELESAI PROSEDUR

PROSEDUR urutkan()
    JIKA banyak = 0
        TAMPILKAN "Belum ada data"
        KEMBALI
    AKHIR JIKA

    UNTUK i = 0 SAMPAI banyak - 2
        UNTUK j = 0 SAMPAI banyak - i - 2
            JIKA data[j].jumlah < data[j+1].jumlah
                sementara = data[j]
                data[j] = data[j+1]
                data[j+1] = sementara
            AKHIR JIKA
        SELESAI
    SELESAI

    TAMPILKAN "Data berhasil diurutkan dari terbesar"
    PANGGIL tampilkan()
SELESAI PROSEDUR

ALGORITMA UTAMA
    ULANGI
        TAMPILKAN "===================="
        TAMPILKAN "CATAT PENGELUARAN HARI INI"
        TAMPILKAN "1. Tambah pengeluaran"
        TAMPILKAN "2. Lihat pengeluaran"
        TAMPILKAN "3. Lihat laporan"
        TAMPILKAN "4. Cari pengeluaran"
        TAMPILKAN "5. Urutkan pengeluaran"
        TAMPILKAN "6. Keluar"
        TAMPILKAN "===================="

        INPUT pilih

        JIKA pilih = 1
            PANGGIL tambah()
        JIKA pilih = 2
            PANGGIL tampilkan()
        JIKA pilih = 3
            PANGGIL laporan()
        JIKA pilih = 4
            PANGGIL cari()
        JIKA pilih = 5
            PANGGIL urutkan()
        JIKA pilih = 6
            TAMPILKAN "Program selesai"
        JIKA pilih kurang dari 1 ATAU lebih dari 6
            TAMPILKAN "Menu tidak tersedia"
    SAMPAI pilih = 6

SELESAI PROGRAM

A. DAFTAR FUNGSI DAN KEGUNAANYA
fungsi tambah > menambahkan data pengeluaran dalam format nama, kategori, dan jumlah uang. 
fungsi tampilkan > menampilkan hasil penambahan data pengeluaran tanpa di urutkan.
fungsi laporan > menampilkan total pengeluaran, dan total antar kategori.
fungsi cari > mencari data pengeluaran dengan format nama. 
fungsi urutkan > mengurutkan data pengeluaran dari jumlah uang yang terbesar hingga terkecil.
 
 B. STRUCT
 struct Pengeluaran data[MAKS];

struct Pengeluaran {
    char nama[50];
    int kategori;
    float jumlah;
};

C. SATU KENDALA DAN PERBAIKANNYA
Kendala: mencari fungssi pencarian, dan pengurutan karena mencari yang mudah dan efisien untung program ini
Perbaikan: menemukan dengan sistem pencarian linear dan pengurutan bubble

D. progres nonfinal

urutkan()
PROSEDUR urutkan()
    JIKA banyak = 0
        TAMPILKAN "Belum ada data"
        KEMBALI
    AKHIR JIKA

    UNTUK i = 0 SAMPAI banyak - 2
        UNTUK j = 0 SAMPAI banyak - i - 2
            JIKA data[j].jumlah < data[j+1].jumlah
                sementara = data[j]
                data[j] = data[j+1]
                data[j+1] = sementara
            AKHIR JIKA
        SELESAI
    SELESAI

    TAMPILKAN "Data berhasil diurutkan dari terbesar"
    PANGGIL tampilkan()
SELESAI PROSEDUR

cari()
PROSEDUR cari()
    ada = 0

    JIKA banyak = 0
        TAMPILKAN "Belum ada data"
        KEMBALI
    AKHIR JIKA

    INPUT namaCari

    UNTUK i = 0 SAMPAI banyak - 1
        JIKA namaCari ditemukan di dalam data[i].nama
            TAMPILKAN data[i].nama
            TAMPILKAN data[i].jumlah
            ada = 1
        AKHIR JIKA
    SELESAI

    JIKA ada = 0
        TAMPILKAN "Data tidak ditemukan"
    AKHIR JIKA
SELESAI PROSEDUR

laporan()
PROSEDUR laporan()
    total = 0

    UNTUK k = 1 SAMPAI 5
        totalKategori[k] = 0
    SELESAI

    JIKA banyak = 0
        TAMPILKAN "Belum ada data"
        KEMBALI
    AKHIR JIKA

    UNTUK i = 0 SAMPAI banyak - 1
        total = total + data[i].jumlah
        totalKategori[data[i].kategori] =
            totalKategori[data[i].kategori] + data[i].jumlah
    SELESAI

    TAMPILKAN "TOTAL PENGELUARAN HARI INI"
    TAMPILKAN total

    UNTUK k = 1 SAMPAI 5
        TAMPILKAN kategori(k)
        TAMPILKAN totalKategori[k]
    SELESAI
SELESAI PROSEDUR

tambah()
PROSEDUR tambah()
    JIKA banyak = MAKS
        TAMPILKAN "Data sudah penuh"
        KEMBALI
    AKHIR JIKA

    INPUT nama pengeluaran
    INPUT kategori pengeluaran

    JIKA kategori kurang dari 1 ATAU kategori lebih dari 5
        TAMPILKAN "Kategori tidak ada"
        KEMBALI
    AKHIR JIKA

    INPUT jumlah uang

    JIKA jumlah uang kurang dari atau sama dengan 0
        TAMPILKAN "Jumlah harus lebih dari 0"
        KEMBALI
    AKHIR JIKA

    data[banyak].nama = nama pengeluaran
    data[banyak].kategori = kategori pengeluaran
    data[banyak].jumlah = jumlah uang

    banyak = banyak + 1

    TAMPILKAN "Data berhasil ditambah"
SELESAI PROSEDUR

tampilkan()
PROSEDUR tampilkan()
    JIKA banyak = 0
        TAMPILKAN "Belum ada pengeluaran"
        KEMBALI
    AKHIR JIKA

    TAMPILKAN "PENGELUARAN HARI INI"

    UNTUK i = 0 SAMPAI banyak - 1
        TAMPILKAN i + 1
        TAMPILKAN data[i].nama
        TAMPILKAN kategori(data[i].kategori)
        TAMPILKAN data[i].jumlah
    SELESAI
SELESAI PROSEDUR

