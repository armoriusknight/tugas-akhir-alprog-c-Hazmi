Laporan Akhir Proyek sistem managemen perhitungan pengeluaran harian

Nama: Muhammad Hazmi Al farizi
Kelas: MKB 1B
Mata kuliah: Algoritma dan Pemrograman C - Tugas Akhir Individu

A. Analisis Masalah
permasalahan ketidak tertuliskan pengeluaran harian dapat menjadi masalah besar dalam pengeluaran 
yang dimana hal tersebut menciptakan ketidaktahuan pengeluaran dan sifat boros 

saat ini mencatat pengeluaran masih menjadi masalah salah satu masalah kecil dari banyak orang dari sekedar lupa atau banyak hal lain nya

B. Bukti Empathize
pengguna yang dituju adalah kebanyakan manusia pada umumnya dari anak muda hingga orang tua sebagai penguna sistem tersebut 

kenapa saya memilih topik tersebut karena dari pengalaman pribadi dan orang orang di sekitar mengenai keborosan dan tidak tahu boros nya di sektor apa

dari pengamatan dan perbincangan khusus dengan sekitar saya membuat saya yakin dan akhirnya menemukan fitur fitur yang efisien agar memudahkan para pengguna dari anak muda hingga orang tua untuk memanagemen pengeluaran mereka

dari kondisi tersebut pengguna membutuhkan fitur fitur dari seperti penambahan pengurutan pencarian dan laporan keseluruhan dan hasil yang mudah di baca 

C. Solusi dan Batasan
Solusi yang dibuat adalah program berbahasa C berbasis terminal yang menyimpan data pengeluaran, menghitung jumlah pengeluaran dan menghitung per sektor, serta mengurutkan dari yang terendah hingga terbesar,mencari pengeluaran, dan terakhir laporan akhir pengeluaran. Dengan program ini pengguna dapat melihat seluruh pengeluaran jumlah keseluruhan pengeluaran masing masing sektor dan pengurutan dari terkecil hingga terbesar. Fitur yang tersedia:

Menambahkan data pengeluaran,melihat data pengeluaran,hasil laporan akhir pengeluaran,pencarian data pengeluaran(dengan cara mencari nama pengeluarannya),pengurutan dari yang terbesar hingga terkecil(dari atas ke bawah).

D. Batasan Program
Program berjalan pada terminal, tanpa GUI, internet, atau basis data. Maksimum 100 data pengeluaran. data pengeluarean terdiri dari nama pengeluaran, pemilihan kategori, dan jumlah uang. program ini hanya untuk satu hari saja tanpa ada jam atau pun tanggal hanya berpusat pada jumlah uang yang keluar dan untuk kategori pengeluaran nya tersebut

E. Alur utama program adalah sebagai berikut:
Program menyiapkan struct array data berkapasitas 100 dan variabel banyak = 0, Menu utama ditampilkan, lalu pengguna memasukkan pilihan. Program menjalankan satu fungsi sesuai pilihan, pilihan diluar menu menampilkan pesan "menu tidak tersedia", Setelah fungsi selesai, cara untuk keluar dari program antara dengan mengclose program tersebut atau pun dengan pilih nomer 6  di menu

F. Rancangan Data
Program menggunakan satu struct utama yang disimpan dalam array.

struct Pengeluaran data[MAKS];

struct Pengeluaran {
    char nama[50];
    int kategori;
    float jumlah;
};
Digunakan untuk menyimpan:
Nama pengeluaran nya terdiri dari 50 huruf, kategori terdiri dari 5 kategori, dan jumlah uang yang di keluarkan berbasis tanpa desimal

F. Pembagian Fungsi
fungsi tambah > menambahkan data pengeluaran dalam format nama, kategori, dan jumlah uang. 
fungsi tampilkan > menampilkan hasil penambahan data pengeluaran tanpa di urutkan.
fungsi laporan > menampilkan total pengeluaran, dan total antar kategori.
fungsi cari > mencari data pengeluaran dengan format nama 
fungsi urutkan > mengurutkan data pengeluaran dari jumlah uang yang terbesar hingga terkecil

G. Pemilihan Algoritma Searching
fungsi pencarian terdapat pada fungsi cari()
Karena program mencari data dengan cara memeriksa setiap elemen dalam array data[] secara berurutan, mulai dari indeks pertama sampai data ditemukan atau seluruh data selesai diperiksa. 
Sequential Search mudah diimplementasikan dan cukup efisien untuk maksimum 100 data.

H. Pemilihan Algoritma Sorting
fungsi pencarian terdapat pada fungsi urutkan()
menggunakan algoritma Bubble Sort dengan metode pengurutan descending untuk mengurutkan data pengeluaran berdasarkan jumlah nominal dari yang terbesar hingga terkecil.

I. Pengujian
Pengujian dilakukan di terminal melalui Visual Studio Code dengan lima data uji fiktif. alur normal, kondisi belum ada data, pencarian ditemukan, pencarian tidak ditemukan, pengurutan, pilihan menu di luar rentang, kapasitas penuh, semua sesuai dengan yang di harapkan

J. Kesimpulan
program ini memberikan penyelesaian dari masalah sederhana sehari hari yang di alami semua golongan dengan fitu yang mudah di mengerti, dan kemudahan dalam pemakaian sehingga setiap pengguna dapat menghitung dengan cepat pengeluaran mereka

program masih memiliki batasan: data belum tersimpan ke file, tidak ada waktu dan data haya berapa uang yang keluar saja, pengembangan yang saya harapkan dapat di berikan kedepannya seperti fitur pengingat dan batas budget harian

