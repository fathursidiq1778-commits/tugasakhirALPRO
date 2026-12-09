# LAPORAN AKHIR PROYEK ANALISIS GULA DALAM CEMILAN | A G C | 

### Nama : Fathurrohman Sidiq
### NIM : 2604254
### Program Studi : Mekatronika dan Kecerdasan Buatan 
### Mata Kuliah : Algoritma dan Pemrograman 

## 1. Latar Belakang & Bukti Empathize : 
Banyak mahasiswa UPI  sering mengonsumsi cemilan kemasan tanpa menyadari akumulasi kadar gula hariannya telah melebihi batas anjuran kesehatan (50 gram/hari), karena informasi nilai gizi pada kemasan sering disajikan per takaran saji/keping, bukan total yang dikonsumsi. Salah satu hal yang menjadi keluhan lain adalah ketidaktahuan tentang perhitungan gula sajian sehingga membuat terkecoh dalam menghitung gula yang masuk ke dalam tubuh. Apabila kebiasaan ini terus dilakukan, kebiasaan ini akan memimbulkan resiko diabetes. Salah satu Responen X mahasiswa UPI menyatakan bahwa ia seringkali mengonsumsi makanan cemilan siap saji yang dijual bebas dalam mini market. Responen mengatakan bahwa terkadang ia tidak mengetahui berapa total konsumsi gula yang masuk setiap kali ia mengonsumsi cemilan siap saji. Keluhan yang dikatakan adalah ia tidak memperdulikan berapa kadar gula yang masuk dikarenakan ketidaktahuan perhitungan cemilan yang dikonsumsi. Selain itu, pada kasus lain ia seringkali mengalami kesalahpahaman dalam melihat informasi gula yang tertera pada cemilan siap saji, contoh lain ketika makanan dalam bentuk kepingan yang memmiliki kadar gula 8g dan ia mengira bahwa gula itu adalah kadar keseluruhan cemilan. 

## 2. Solusi dan Batasan 
### 2.1 Solusi : 
Dalam mengatasi permasalahan ini, solusi ditawarkan adalah membuat program AGC (Analisis Kadar Gula dalam Cemilan Ringan). Program AGC dalam bahasa C ini menggunakan konsep perhitungan berdasarkan informasi gula yang tertera pada bungkus cemilan kemasan. Cara kerja program ini, konsumen akan mengisi data informasi sajian, kadar gula berdasarkan tabel gizi pada label makanan, serta banyaknya jumlah makanan yang ia konsumsi pada hari tersebut.  

### 2.2 Batasan Ruang Lingkup :
1. Perhitungan hanya mencakup makanan ringan/cemilan kemasan dengan kategori satuan **1 (Bungkus)** dan **2 (Keping)**, tidak mencakup minuman kemasan, makanan berat, maupun makanan curah tanpa label gizi.
2. Acuan batas aman konsumsi gula harian ditetapkan sebesar **50,0 gram** (`BATAS = 50`) berdasarkan rekomendasi Kementerian Kesehatan Republik Indonesia.
3. Program tidak menghitung kebutuhan kalori atau batas gula berdasarkan profil individu pengguna seperti berat badan, usia, maupun kondisi kesehatan khusus.
4. Program dirancang hanya sebagai alat bantu pencatatan mandiri, bukan sebagai pengganti saran ataupun medis. 

## 3. Rancangan Data dan Algoritma 
### 3.1 Rancangan Struktur Data 
|Nama Atribut    | Tipe Data   |   Keterangan                                                                                       | 
| :---           | :---        | :---                                                                                               |  
|`kode`            |   `int`       |  kode unik identitas cemilan (angka `>0` digunakan sebagai pencarian)                          |  
|`nama`            |   `char`      |  Nama produk cemilan (berisi huruf dan spasi)                                                  |  
|`jenis`           |   `int `      |  Memilih jenis makanan (1. Bungkus 2.keping)                                                   |   
|`gulaperSajian`   |   `float`     |  Kadar gula yang diinput berdasarkan tabel gizi                                                |  
|`patokanSajian`   |   `float`     |  Acuan sajian dari tabel gizi : jumlah sajian (jenis ==1), jumlah keping/sajian (jenis ==2 )   |
|`jumlahDimakan`   |   `float`     |  Banykanya jumlah cemilan dikonumsi                                                            |  
|`totalGula`       |   `float `    |  total gula/hasil akhir dari setiap cemilan yang dikonsumsi                                    |

### 3.2 Algoritma Program AGC
1. Program menginisialisasi 5 data cemilan awal (n = 5, kode 10-14) sebagai contoh bawaan, lalu menampilkan menu utama dalam perulangan `while` hingga pemilih memilih 0 (keluar).
2. Menu 1 Tambah Data : Memvalidasi kapasitas array (MAX 25), keunikan kode, nama(huruf & spasi saja), serja jenis kemasan menggunakan `scanf` dan pembersihan buffer dengan (`scanf("%*s")`), lLalu menghitung `totalGula` sesuai rumus masing-masing jenis kemasan (`patokanSajian * gulaPersajian * jumlahDimakan` untuk bungkus, dan `(gulaPersajian / patokanSajian) * jumlahDimakan` untuk keping). 
3. Menu 2 Urutkan Data (Bubble Short) : Mengurutkan data secara *descending* (tertinggi ke terendah) menggunakan perulangan bersarang (*nested loop*). Algoritma membandingkan nilai `totalGula` pada dua elemen bersebelahan (`data[j].totalGula < data[j+1].totalGula`); jika elemen sebelah kanan lebih besar, keduanya ditukar posisinya melalui variabel sementara `temp` hingga elemen dengan kadar gula tertinggi bergeser ke indeks teratas, lalu hasilnya dicetak via `tampilData()`
4. Menu 3 Cari data (Linear Search) : Mencari cemilan berdasarkan `kode` dengan menelusuri elemen array satu per satu secara berurutan dari indeks `0` hingga `n - 1`. Setiap elemen diperiksa kesamaannya (`data[i].kode == cari`); jika cocok, program langsung menampilkan rincian data tersebut, mengubah penanda `ketemu = 1`, dan menghentikan pencarian (`break`), atau menampilkan pesan tidak ditemukan jika seluruh indeks telah diperiksa.
5. Menu 4 (Tampilkan Daftar & Rekap Gula) : Program menampilkan seluruh daftar cemilan melalui `tampilData()`, menjumlahkan seluruh `totalGula` via `hitungTotal()`, dan mengevaluasi status dengan kondisi if else `<= 50.0 g` (`AMAN`) atau `> 50.0 g` (`MELEBIHI BATAS`). 

## 4. Pembagian Peran Fungsi 
Program ini terbagi menjadi **7 fungsi** di luar main berdasarkan tanggung jawabnya supaya kode yang akan dijalankan lebih terstruktur, mudah dibaca dan mudah dipahami. Pembagian fungsi dalam program bahasa c ini dikelompokkan menjadi 3 jenis : 
* **1. Fungsi Utama:** Mengatur eksekusi menu utama, perulangan, serta memanggil fungsi fitur sesuai pilihan pengguna (`main`)
* **2. Fungsi pembantu/tambahan (prototipe)** : inisialisasi data bawaan, perhitungan akumulasi gula, dan mencetak rincian daftar item untuk digunakan ulang oleh fungsi fitur(`isiDataAwal`, `hitungtotal`, `tampilData`) 
* **3. Fungsi Fitur Pilihan Menu Utama(prototipe)** : Menjalankan fitur sesuai pilihan menu `1` hingga `4` diantaranya penambahan data, pengurutan (*Bubble Short*), pencarian (*Linear Search*), dan penampilan rekap data (`tambahData`, `urutkanData`, `cariData`, `tampilkan data`).

## 5. Penjelasan Pemilihan Algoritma Searching & Sorting & Batasan Teknis Program 
### 5.1 Pemilihan Algoritma Searching : 
Program AGC dibuat menggunakan algoritma Searching **Linear Search** dengan mencari cemilan berdasarkan kode unik pada menu 3 lalu memeriksa element satu per satu dari satu indeks `0` hingga n-1. Linear Search dipilih karena data cemilan pada array tidak selalu dalam kondisi terurut berdasarkan kode (pengguna bisa menambah kode secara acak maupun mengurutkan array berdasarkan kadar gula di Menu 2), sehingga Linear Search tetap akurat tanpa mengharuskan pengurutan kode terlebih dahulu.
### 5.2 Pemilihan Algoritma Sorting : 
Digunakan untuk mengurutkan cemilan dari kadar gula tertinggi ke terendah (`data[j].totalGula < data[j + 1].totalGula`). Bubble Sort dipilih karena implementasinya sederhana, mudah ditelusuri dan sangat efisien untuk skala data tugas ini (maksimal 50 elemen) tanpa membutuhkan alokasi memori tambahan.
### 5.3 Batasan Program Analisis Gula Cemilan
1. Array hanya menampung maksimal 25 item cemilan dan seluruh data sementara disimpan di memori RAM, sehingga data akan terhapus apabila program tertutup (data program belum terhubung ke file eksternal/basis data).
2. Kode Cemilan dibatasi pada bilangan bulat positif unik (>0), nama produk maksimal 39 karakter tanpa angka dan simbol, dan pilihan jenis kemasan hanya menerima angka 1 atau 2. 
3. Program hanya berjalan pada lingkungan konsol terminal (Command Line Interface) tanpa antarmuka grafis (GUI), dan algoritma searching & sorting dilakukan secara manual tanpa pustaka instan seperti `qsort` atau `bsearch`

## 6. Kesimpulan & Saran
### Kesimpulan : 
### 6.1 Kesimpulan
Program **AGC (Penghitung Gula Cemilan)**  dirancang dan diimplementasikan dalam bahasa C sebagai solusi praktis untuk memantau akumulasi asupan gula harian dari cemilan kemasan kategori bungkus maupun kepingan beserta peringatan otomatis saat melewati batas aman `50,0 gram`. Dengan memanfaatkan array `struct Cemilan` berkapasitas `25` data dan struktur program yang dibagi ke dalam **7 fungsi** modular, fitur pengurutan kadar gula tertinggi menggunakan *Bubble Sort* serta pencarian kode menggunakan *Linear Search* dapat berjalan secara manual tanpa pustaka tambahan. Selain itu, penerapan validasi input (pengecekan huruf pada nama serta pembersihan *buffer* menggunakan `scanf("%*s")`) berhasil menjaga program tetap stabil dari kesalahan ketik pengguna. 

### 6.2 Saran : 
1. **Penyimpanan Data Permanen:** Menambahkan fitur penyimpanan ke file eksternal (`.txt` atau `.csv`) agar riwayat konsumsi gula pengguna tidak hilang saat program ditutup.
2. **Fitur Ubah dan Hapus Data:** Melengkapi menu dengan opsi mengedit takaran atau menghapus item cemilan jika pengguna salah memasukkan data yang sudah tersimpan.
3. **Antarmuka Visual:** Mengembangkan program lebih lanjut ke dalam bentuk aplikasi berbasis web atau *mobile* dilengkapi fitur pemindai *barcode* kemasan agar proses pencatatan gula lebih praktis digunakan sehari-hari.

## 7. Lampiran 
Seluruh dokumen pendukung, rincian pengujian, dan bukti proses pengembangan dilampirkan pada berkas terpisah di dalam direktori `docs/`:
* **LAMPIRAN 1** : Flowchart/alur logika program AGC [Flowchart](./image/AlPro2.drawio%20(4).png)
* **LAMPIRAN 2** : Rancangan & Usulah Masalah [`rancangan.md](rancangan.md)
* **LAMPIRAN 3** : Catatan Proses Riwayat Pengerjaan [`catatan-proses.md`](catatan-proses.md)
* **LAMPIRAN 4** : Pernyataan Penggunaan AI dalam membuat program [pernyataan-AI](./catatan-proses.md)
* **LAMPIRAN 5** : Catatan Pengujian Program [Riwayat-Uji](rancangan.md)
* **LAMPIRAN 6** : Video Presentasi Penugasan [`Video Presentasi`]()