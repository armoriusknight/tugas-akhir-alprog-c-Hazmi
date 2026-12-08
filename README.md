Sistem managemen perhitungan pengeluaran harian

Nama: Muhammad Hazmi Al Farizi
Kelas: MKB 1B
Mata kuliah: Algoritma dan Pemrograman C - Tugas Akhir Individu

Video presentasi
https://github.com/armoriusknight/tugas-akhir-alprog-c-Hazmi

Ringkasan
masalah : Ketidak tahuan akan jumlah uang yang sudah di keluarkan membuat banyak orang menjadi memiliki sifat hedonisme dari kalangan muda hingga para orang tua
Solusi:program bahasa C berbasis terminal yang menyimpan data pengeluaran, dari nama pengeluaran, kategorinya, hingga jumlah uang yang keluar untuk pengeluaran tersebut
Batasan:tanpa GUI, internet, atau basis data, data hanya di memori, tidak ada hapus data, notifikasi ke pengguna, hanya untuk satu hari, dan maksimal 100 data

Daftar fitur
menambahkan data pengeluaran dalam format nama, kategori, dan jumlah uang.
menampilkan hasil penambahan data pengeluaran tanpa di urutkan.
menampilkan total pengeluaran, dan total antar kategori.
mencari data pengeluaran dengan format nama. 
mengurutkan data pengeluaran dari jumlah uang yang terbesar hingga terkecil.

Pemetaan konsep
fungsi tambah > menambahkan data pengeluaran dalam format nama, kategori, dan jumlah uang. 
fungsi tampilkan > menampilkan hasil penambahan data pengeluaran tanpa di urutkan.
fungsi laporan > menampilkan total pengeluaran, dan total antar kategori.
fungsi cari > mencari data pengeluaran dengan format nama. 
fungsi urutkan > mengurutkan data pengeluaran dari jumlah uang yang terbesar hingga terkecil.

Cara kompilasi dan menjalankan
Lingkungan pengujian: GCC (C99), Linux. Dapat juga dengan MinGW/Code::Blocks di Windows.

Contoh penggunaan
pilih 1, apabila ingin menambahkan data pengeluaran
pilih 2, apabila ingin melihat data awal
pilih 3, apabila ingin melihat laporan pengeluaran
pilih 4, apabila ingin mencari data pengeluaran dengan format nama data
pilih 5, apabila ingin mengurutkan data pengeluaran dari terbesar hingga terkecil
pilih 6, ingin keluar

format data : nama - kategori - jumlah uang

isi data contoh
1. ikan kembung - Makanan - Rp10000
2. lumpia telor - Makanan - Rp10000
3. gocar - Transportasi - Rp21000
4. pulsa - Hiburan - Rp50000
5. spp - Pendidikan - Rp200000

Dokumen
Usulan masalah
Rancangan
Laporan
Pengujian
Catatan proses
Pernyataan penggunaan AI

Keterbatasan program
Data tidak tersimpan ke file, hilang saat program ditutup.
tidak ada keterangan waktu dan tanggal.
hanya untuk satu hari.
tampilan sederhana.

Sumber pustaka/kode
Pustaka standar C (stdio.h, string.h). strstr dipakai untuk mencocokkan potongan nama di dalam perulangan