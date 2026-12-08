# PENGUJIAN PROGRAM ANALISIS GULA CEMILAN 
Pengujian program analisis gula cemilan ditujukan untuk melihat hasil pembuatan program dan hasil uji pada setiap fungsi. Pengujian hasil program dilakukan dengan mencoba setiap menu yang tersedia dengan beberapa aspek. Sehingga, hasil pengujian dilampirkan pada tabel hasil pengujian progam di bawah ini : 

## TABEL HASIL PENGUJIAN PROGRAM 
|NO      | MENU PENGUJIAN  | INPUT PENGUJIAN | HASIL YANG DIHARAPKAN | STATUS PENGUJIAN | 
| :---   | :---            | :---            | :---                  | :---            | 
|1       | Inisialisasi Data Awal |  Menjalankan program pertama kali (memuat 5 data contoh) | Program menampilkan judul program dan daftar menu utama (0–4), serta 5 data awal berhasil dimuat ke dalam array | BERHASIL 
|2        | Menu 1 Tambah Data | Kode: 101, Nama: Cemilan A, Jenis: 1, Sajian: 2, Gula: 8, Dimakan: 0.5 | Menampilkan output Data tersimpan, gula masuk 8.0 g, total gula 46.7 g, status AMAN | BERHASIL 
|3        | Menu 1 Tambah Data (Melebihi Batas)  | Kode: 102, Nama: Cemilan B , Jenis: 2, Keping/sajian: 3, Gula: 12, Dimakan: 6 | Menampilkan output Data tersimpan, gula masuk 24.0 g, total gula 70.7 g, status MELEBIHI BATAS (50.0 g) | BERHASIL |
|4        |  Validasi Kode Ganda & Huruf Menu 1 | Input kode dengan huruf (abc), lalu kode 0, lalu kode yang sudah ada (10) | Program menolak setiap input yang salah dengan pesan peringatan dan meminta input ulang | BERHASIL 
5         | Validasi Nama & Jenis pada menu 1| Input nama mengandung angka (Cemilan123), lalu pilih jenis dengan huruf (x) atau angka 5 | Program menolak input yang tidak sesuai dan meminta ulang sampai valid | BERHASIL 
6         | Urutkan Cemilan (Bubble Sort) Menu 2 | Menu 2 | Data diurutkan dari total gula tertinggi ke terendah | BERHASIL 
7         | Menu 3 (data ditemukan) |  Memasukkan kode 11 (jenis Keping) dan 10 (jenis Bungkus) | Program menampilkan detail lengkap data cemilan yang sesuai dengan kode yang dicari | BERHASIL 
8         | Menu 3 (data tidak ditemukan) | Memasukkan kode unik 999 | Program menampilkan output Data tidak ditemukan | BERHASIL 
9         | Menu 4 Daftar & Rekap Gula | Memilih menu 4 | Menampilkan seluruh daftar cemilan yang dikonsumsi beserta total gula akumulatif dan status batas harian (50g) | BERHASIL  
10        | Menu Utama Validasi Pilihan & Keluar | Memilih menu angka 9 / huruf z | Menolak pilihan tidak valid dengan pesan kesalahan, dan menutup program saat 0 dipilih | BERHASIL | 
11        | Menu 4 (Apabila data kosong)    | Inisialisasi data awal  | Program menampilkan output "Data Kosong"  | BERHASIL 

Berdasarkan hasil pengujian yang telah dilakukan pada program Analisis Gula Harian dengan mempertimbangkan beberapa aspek uji, program ini dapat dinyatakan berhasil secara keseluruhan program dan fungsi yang telah dibuat.