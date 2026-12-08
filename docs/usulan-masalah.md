# PROGRAM ANALISIS GULA SEDERHANA DALAM CEMILAN MENGGUNAKAN BAHASA C

## 1. Latar Belakang Masalah : 
Berangkat dari salah satu mahasiswa Universitas Pendidikan Indonesia Kampus UPI Purwakarta yang memiliki kegemaran mengonsumsi makanan ringan siap saji yang saat ini dikenal dengan snack sachet. Berdasarkan hasil data wawancara dengan responden, responen mengatakan bahwa ia sering mengonsumsi makanan ringan tanpa mengetahui berapa total kadar gula yang terkandung dan banyaknya gula yang masuk ke dalam tubuh apabila ia sedang mengonsumsi cemilan ringan. Salah satu hal yang menjadi keluhan lain adalah ketidaktahuan tentang perhitungan gula sajian sehingga membuat terkecoh dalam menghitung gula yang masuk ke dalam tubuh ketika mengongumsi makanan ringan. Apabila kebiasaan ini terus dilakukan, kebiasaan ini akan memimbulkan resiko diabetes. 

## 2. Pengguna :  
Berhubung program ini dapat digunakan pada kegiatan sehari-hari, maka calon pengguna program ini terbuka untuk seluruh individu/siapapun. Program terbuka untuk siapa saja dan semua orang dapat menggunakan program ini untuk menghitung berapa kadar gula yang masuk ke dalam tubuh setiap kali ia selesai mengonsumsi cemilan snack. 

 ## 3. Bukti Konteks : 
Responen X menyatakan bahwa ia seringkali mengonsumsi makanan cemilan siap saji yang dijual bebas dalam mini market. Responen mengatakan bahwa terkadang ia tidak mengetahui berapa total konsumsi gula yang masuk setiap kali ia mengonsumsi cemilan siap saji. Keluhan yang dikatakan adalah ia tidak memperdulikan berapa kadar gula yang masuk dikarenakan ketidaktahuan perhitungan cemilan yang dikonsumsi. Selain itu, pada kasus lain ia seringkali mengalami kesalahpahaman dalam melihat informasi gula yang tertera pada cemilan siap saji, contoh lain ketika makanan dalam bentuk kepingan yang memmiliki kadar gula 8g dan ia mengira bahwa gula itu adalah kadar keseluruhan cemilan. 

## 4. Solusi :
Dalam mengatasi permasalalhan ini, solusi yang saya tawarkan adalah membuat program AGC (Analisis Kadar Gula dalam Cemilan Ringan). Program AGC dalam bahasa C ini menggunakan konsep perhitungan berdasarkan informasi gula yang tertera pada bungkus cemilan kemasan. Cara kerja program ini, konsumen akan mengisi data informasi jumlah sajian, kadar gula berdasarkan tabel gizi pada label makanan, serta banyaknya jumlah makanan yang ia konsumsi pada hari tersebut.  

## 5. Manfaat : 
Program dibuat untuk membantu menghitung berapa gula yang masuk ke dalam tubuh dengan menghitung jumlah sajian, kadar gula serta batas aman kadar gula yang dikonumsi untuk mengonsumsi cemilan pada hari tersebut. 

 ## 6. Batasan : 
Pada program ini terdapat batasan secara realistis diantaranya; 
1. Kapasitas penyimpanan data array hanya 25 item cemilan `(MAX 25)` dan penyimpanan bersifat sementara di memori (tidak menggunakan online database)
2. Program tidak termasuk minuman kemasan, makanan berat maupun makanan curah. 
3. Program tidak dapat berhitung berdasarkan berat badan & usia
4. Program ini hanya dirancang sebagai alat bantu pencatatan, bukan sebagai saran medis. 
5. Kode cemilan harus berupa bilangan bulat positif unik (`> 0`), nama cemilan maksimal **39 karakter** (hanya huruf dan spasi), dan jenis kemasan dibatasi pada 2 kategori: **1 (Bungkus)** dan **2 (Keping)**.
6. Program hanya dapat dijalankan melalui terminal, tidak melalui GUI/antarmuka.

 ## 7. Rencana Data 
### Rencana Data Struct
|Nama Atribut    | Tipe Data   |   Keterangan                                                                                   | 
| :---           | :---        | :---                                                                                           |  
|Kode            |   int       |  kode identitas yang dimasukkan ketika menginput cemilan                                       |  
|Nama            |   char      |  Nama produk cemilan (berisi huruf dan spasi)                                                  |  
|Jenis           |   int       |  Memilih jenis makanan (1. Bungkus 2.keping)                                                   |   
|GulaperSajian   |   float     |  Kadar gula yang diinput berdasarkan tabel gizi                                                |  
|patokanSajian   |   float     |  Acuan sajian dari tabel gizi : jumlah sajian (jenis ==1), jumlah keping/sajian (jenis ==2 )   |
|jumlahDimakan   |   float     |  Banykanya jumlah cemilan dikonumsi                                                            |  
|totalGula       |   float     |  total gula/hasil akhir dari setiap cemilan yang dikonsumsi                                    |  

## 8. Sorting & Searching 
 ### 8.1 Rencana Searching : 
Pencarian Kode Angka (Linear Search) : Program mengecek isi array satu per satu dari awal hingga akhir untuk mencocokkan kode unik cemilan yang diinput. Setelah itu program menampilkan data cemilan yang telah dikonsumsi, banyaknya cemilan yang dikonumsi serta kadar gula yang masuk. 

 ### 8.2 Rencana Sorting : 
Pengurutan Gula (Bubble Short) : Program membandingkan nilai total gula yang berseblahan secara berulang lalu menukar posisinya jika data berikutnya memiliki gula lebih besar. Berfungsi sebagai mengurutkan makanan dari posisi gula tertinggi - terendah. 