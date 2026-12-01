# PROGRAM ANALISIS GULA SEDERHANA DALAM CEMILAN MENGGUNAKAN BAHASA C

## 1. Latar Belakang Masalah : 
    Berangkat dari salah satu mahasiswa Universitas Pendidikan Indonesia Kampus UPI Purwakarta yang memiliki kegemaran mengonsumsi makanan ringan siap saji yang saat ini dikenal dengan snack sachet. Berdasarkan hasil data wawancara dengan responden, responen mengatakan bahwa ia sering mengonsumsi makanan ringan tanpa mengetahui berapa total kadar gula yang terkandung dan banyaknya gula yang masuk ke dalam tubuh apabila ia sedang mengonsumsi cemilan ringan. Salah satu hal yang menjadi keluhan lain adalah ketidaktahuan tentang perhitungan gula sajian sehingga membuat terkecoh dalam menghitung gula yang masuk ke dalam tubuh ketika mengongumsi makanan ringan. Apabila kebiasaan ini terus dilakukan, kebiasaan ini akan memimbulkan resiko diabetes. 

## 2. Pengguna :  
    Berhubung program ini dapat digunakan pada kegiatan sehari-hari, maka calon pengguna program ini terbuka untuk seluruh individu/siapapun. Program terbuka untuk siapa saja dan semua orang dapat menggunakan program ini untuk menghitung berapa kadar gula yang masuk ke dalam tubuh setiap kali ia selesai mengonsumsi cemilan snack.

## 3. Solusi :
    Dalam mengatasi permasalalhan ini, solusi yang saya tawarkan adalah membuat program AGC (Analisis Kadar Gula dalam Cemilan Ringan). Program AGC dalam bahasa C ini menggunakan konsep perhitungan berdasarkan informasi gula yang tertera pada bungkus cemilan kemasan. Cara kerja program ini, konsumen akan mengisi data informasi jumlah sajian, kadar gula berdasarkan tabel gizi pada label makanan, serta banyaknya jumlah makanan yang ia konsumsi pada hari tersebut.  

## 4. Manfaat : 
    Program dibuat untuk membantu menghitung berapa gula yang masuk ke dalam tubuh dengan menghitung jumlah sajian, kadar gula serta batas aman kadar gula yang dikonumsi untuk mengonsumsi cemilan pada hari tersebut. 

## 5. Batasan : 
    Pada program ini terdapat batasan secara realistis diantaranya; 
    - Sistem program ini hanya dapat menghitung berapa banyaknya gula yang masuk ke dalam tubuh berdasarkan makanan yang memiliki informasi table gizi
    - Program tidak termasuk minuman kemasan, makanan berat maupun makanan curah. 
    - Program tidak dapat berhitung berdasarkan berat badan & usia
    - Program ini hanya dirancang sebagai alat bantu pencatatan, bukan sebagai saran medis. 

## 6. Rencana Data 
### Rencana Data Struct
    Nama Atribut    | Tipe Data   |   Keterangan                                             |
    Kode            |   int       |  kode identitas yang dimasukkan ketika menginput cemilan |
    Nama            |   char      |  fungsi untuk memasukkan nama cemilan                    |
    Jenis           |   int       |  Memilih jenis makanan (keping/bungkus)                  | 
    GulaperSajian   |   float     |  Kadar gula yang diinput berdasarkan tabel gizi          |
    patokanSajian   |   float     |  untuk mendata Patokan sajian dari tabel gizi            |  
    jumlahDimakan   |   float     |  jumlah cemilan yang dikonsumsi                          | 
    totalGula       |   float     |  total gula dari setiap cemilan yang dikonsumsi          |

## 7. Sorting & Searching 
### 7.1 Rencana Searching : 
    Pencarian Kode Angka (Linear Search) : Program mengecek isi array satu per satu dari awal hingga akhir untuk mencocokkan kode angka yang diinput. Setelah itu program menampilkan data cemilan yang telah dikonsumsi, banyaknya cemilan yang dikonumsi serta kadar gula yang masuk. 
### 7.2 Rencana Sorting : 
    2. Pengurutan Gula (Bubble Short) : Program membandingkan nilai total gula yang berseblahan secara berulang lalu menukar posisinya jika data berikutnya memiliki gula lebih besar. Berfungsi sebagai mengurutkan makanan dari posisi gula tertinggi - terendah. 