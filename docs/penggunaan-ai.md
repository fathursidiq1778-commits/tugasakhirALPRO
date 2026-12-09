# PERNYATAAN PENGGUNAAN AI | ANALISIS GULA CEMILAN 

### Saya menggunakan AI jenis Gemini dalam tugas ini. Bantuan yang saya peroleh adalah informasi pemahaman tentang infinite loop & code error berulang, konsep algoritma searching, serta perbaikan bug pada menu tampilkan dan mengurutkan data; bagian yang terpengaruh adalah pembersih buffer dengan `scanf(%*s)`, penerapan linear search dengan `cariData()`, serta pemisahan fungsi `tampilData & tampilkanData()`; kontribusi saya adalah membuat fungsi linear search secara mandiri, menulis program sesuai dengan pemahaman dan gaya tulis pribadi, serta memperbaiki error yang terjadi selama penulisan kode; dan cara saya memeriksa hasilnya adalah dengan mengompilasi ulang program supaya terbebeas dari error, menguji setiap menu yang telah dibuat sesuai dengan rancangan yang saya buat. 

## KONTRIBUSI PALING BERPENGARUH DALAM PROGRAM INI
## 1. Penyebab *infinite loop* dan Perbaikan Masalah Codingan Error :
* **Pertanyaan/perintah (prompt)** : 
*"Kenapa program saya jadi infinite loop terus-menerus saat kolom input kode atau jenis cemilan diisi huruf, dan bagaimana cara mengatasinya?"*
* **Ringkasan Keluaran** : 
AI menjelaskan bahwa huruf yang gagal dibaca oleh `scanf("%d")` masih tertinggal di ruang tunggu input sehingga terus dibaca ulang oleh perulangan `while`, dan menyarankan penggunaan `getchar` sebagai pembersih serta memperbaiki posisi tanda kurung. "
* **Bagian yang diterima/diubah/ditolak** : 
1. Bagian yang diterima : Tidak ada bagian yang diterima dari AI, pada bagian ini AI menyarankan untuk menggunakan getchar.
2. Bagian yang diubah :  Mengubah penggunaan getchar dari AI menjadi perbaikan tanda kurung dan penggunaan pembersih buffer dengan (%*s) supaya tidak ada sisa karakter tertinggal lalu memasang pada bagian validasi input kode dan jenis cemilan di fungsi `tambahData()` 
3. Bagian yang ditolak : Menolak penggunaan AI dengan getchar sebagai pembersih karakter yang tersisa pada scanf.
4. Cara memeriksa hasilnya : Saya mengompilasi ulang program untuk memastikan warning hilang, lalu menguji input huruf (seperti `"roti"`) pada kolom kode dan jenis cemilan untuk memastikan program berhenti *looping* dan meminta input angka kembali.

## 2. Konsep Searching pada program AGC
* **Pertanyaan/perintah (prompt)** : 
*"Gimana konsep searching yang dapat digunakan pada program AGC saya pada menu 3 ini ?"*
* **Ringkasan Keluaran** : AI menjelaskan perbandingan konsep *Linear Search* dan *Binary Search*, serta menyarankan penggunaan *Linear Search* karena posisi data cemilan di dalam array tidak selalu terurut berdasarkan kode (pengguna dapat memasukkan kode secara acak dan mengurutkan array berdasarkan kadar gula di Menu 2).
* **Bagian yang diterima/diubah/ditolak** : 
1. Bagian yang diterima : Konsep penggunaan algoritma *Linear Search* (pencarian beruntun dari indeks `0` hingga `n - 1`) beserta penggunaan variabel penanda (`ketemu`) untuk mendeteksi apakah kode cemilan berhasil ditemukan atau tidak.
2. Bagian yang diubah : Struktur kode contoh disesuaikan dengan variabel dan atribut `struct Cemilan` milik saya sendiri (`data[i].kode == cari`), serta ditambahkan validasi input kode di awal (`scanf("%d", &cari) != 1 || cari <= 0`) dan format tampilan hasil pencarian yang dibedakan berdasarkan jenis kemasan (bungkus/keping).
3. Bagian yang ditolak : Saran penggunaan algoritma *Binary Search*, karena mengharuskan array diurutkan berdasarkan `kode` terlebih dahulu setiap kali ada data baru masuk atau setelah pengguna menjalankan fitur urut gula di Menu 2.
4. Cara memeriksa hailnya : Menguji Menu 3 dengan mencari kode yang ada (misalnya kode `10` dan `12`) sebelum maupun sesudah array diurutkan lewat Menu 2, serta menguji pencarian kode yang tidak terdaftar (misalnya `999`) dan input tidak valid (`0` atau huruf) untuk memastikan program memberikan pesan yang sesuai

## 3. Memperbaiki bug dan memisahkan fungsi tampilData serta tampilkanData 
* **Pertanyaan/perintah (prompt)** : 
*"Bagaimana cara agar fungsi tampilan di Menu 2 dan Menu 4 supaya perulangan untuk mencetak daftar item tidak ditulis berulang?, tetapi Menu 2 hanya menampilkan urutan daftar sedangkan Menu 4 menampilkan daftar beserta rekap total gula?"*
* **Ringkasan Keluaran** : AI menyarankan pemisahan fungsi tampilan menjadi dua prosedur sesuai tanggung jawabnya yaitu `tampilData()` khusus untuk mencetak rincian daftar item cemilan (dipakai oleh Menu 2 dan Menu 4), serta `tampilkanData()` khusus untuk Menu 4 yang memanggil `tampilData()` lalu memanggil `hitungTotal()` untuk menampilkan akumulasi total gula harian dan status batas aman. 
* **Bagian yang diterima/diubah/ditolak** : 
1. Bagian yang diterima : Pemisahan fungsi tampilan menjadi dua prosedur terpisah `tampilData()` dan `tampilkanData()`, sehingga perulangan cetak daftar item cukup ditulis satu kali dan dapat dipanggil ulang pada Menu 2 setelah proses pengurutan.
2. Bagian yang diubah : Format teks keluaran `printf` pada kedua fungsi tetap menggunakan susunan kalimat, satuan (`bks` dan `kpg`), serta pesan peringatan batas gula (`50.0 g`) yang saya rancang sendiri.
3. Bagian yang ditolak : Tidak adanya bagian yang ditolak karena pembagian fungsi ini merupakan salah satu jalan supaya kode dapat berjalan dengan efektif. 
4. Cara memeriksa hailnya : Mengompilasi ulang dan menjalankan menu 2 dan 4 secara langsung untuk memastikan menu 2 menampilkan urutan data dan menu 4 menampilkan data rekap gula cemilan. 

## SUMBER REFRENSI KODE LAIN YANG DIGUNAKAN 
1. **Tutorial Input dan Output Bahasa C – Petani Kode**
* **Tautan:** [Belajar Pemrograman C #05: Fungsi Input dan Output pada C - Petani Kode](https://www.petanikode.com/c-input-output/)
* **Digunakan untuk:** Referensi penggunaan fungsi dasar `printf()` untuk menampilkan keluaran ke konsol dan `scanf()` beserta *format specifier* (`%d`, `%f`, `%s`) untuk membaca masukan pengguna.
2. **Tutorial Struct Bahasa C – Petani Kode**
* **Tautan:** [Belajar Pemrograman C #12: Mengenal Tipe Data Struct - Petani Kode](https://www.petanikode.com/c-struct/)
* **Digunakan untuk:** Memahami cara mendefinisikan tipe data bentukan `struct Cemilan` beserta cara mengakses dan mengisi atribut-atribut di dalamnya.
3. **Panduan Pembuatan Flowchart (YouTube)**
* **Tautan:** [Tutorial Pembuatan Flowchart (YouTube)](https://youtu.be/u1huXRBkSbE)
* **Digunakan untuk:** Memahami penggunaan simbol standar diagram alir (*terminator*, proses, keputusan/percabangan, dan input/output) dalam menyusun alur program pada dokumen rancangan.
4. **Tutorial Algoritma Sorting & Searching Bahasa C – W3Schools**
* **Tautan:** [C DSA Sorting - W3Schools](https://www.w3schools.com/c/c_dsa_sort.php) & [C DSA Searching - W3Schools](https://www.w3schools.com/c/c_dsa_search.php)
* **Digunakan untuk:** Mempelajari konsep dasar pengurutan data (*sorting*) dan pencarian data (*searching*) pada struktur data *array* dalam bahasa C.
5. **Penjelasan Algoritma Bubble Sort (YouTube)**
* **Tautan:** [Tutorial Bubble Sorting (YouTube)](https://youtu.be/wRD_XlupZPg)
* **Digunakan untuk:** Memahami cara kerja perulangan bersarang (*nested loop*) dan mekanisme pertukaran elemen (*swap*) pada algoritma *Bubble Sort* yang diterapkan di fungsi `urutkanData()`.