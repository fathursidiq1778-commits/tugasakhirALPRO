# Catatan Proses Pembuatan Program AGC 

## 1. Progress Pertama (29-30 November) : 
- Mengobservasi permasalahan yang terjadi dalam lingkungan sekitar beserta siapa yang mengalaminya. 
- Menentukan beberapa draft tema & menentukan tema final yang akan digunakan. 
- Menentukan usulan, latar belakang serta urgensi alasan memilih tema tersebut. 
- Menentukan konteks pengguna, calon pengguna, beserta melakukan wawancara singkat dengan salah satu narasumber yang mengalami permasalahan (mahasiswa UPI Purwakarta).
- Menentukan konsep searching & sorting yang digunakan dalam program. 

## 2. Progress Kedua (30-November - 1 Desember) : 
- Membuat flowchart dan alur kerja program. 
- Memahami alur flowchart. 
- Mengerjakan rancangan program (menambahkan flowchart)
- Menyelesaikan usulan masalah - batasan program 

## 3. Progress Ketiga (1 Desember) : 
- Membuat rancangan struct 
- Membuat rancangan data

## 4. Progress Keempat (2 Desemeber) : 
- Memperbaiki flowchart/alur kerja
- Mengerjakan rancangan program (menambahkan flowchart ulang)
- Membuat draft kode non final 

## 5. Progress Kelima (3 Desember) : 
- Membuat fungsi awal `int main` serta tampilan . 
- Membuat deklarasi `struct`. 
- Membuat fungsi pertama (tambahData)
- Memperbarui kode non final yang belum sempat di push. 
- Menyelesaikan fungsi (tambahData) beserta void perhitungan

## Progress Keempat (4 Desember) : 
- Membuat fungsi kedua (`urutkanData`). 
- Memperbaiki inisialisasi `hitungTotal` untuk menghitung gula. Lalu memperbarui ke dalam repositori github 
- Membuat fungsi ketiga cari kode. 
- Membuat fungsi perulangan pada fungsi ketiga `cariKode` & melakukan `push` ke Github
- Melakukan perbaikan pada menu cari data & tampilkan data `tampildata` 

## Progress Kelima (6 Desember) : 
- Menambahkan `struct` untuk data cemilan awal (contoh). 
- Memperbaiki bug pada fungsi main menu 3. 



## Kendala Progress
 1. Error pada saat membuat pilihan menu gerbang logika awal memilih menu `int main`. Inisialisasi hanya dilakukan dengan `int pilih`. Ketika diinput menggunakan angka negatif, output mengeluarkan tampilan berulang kali yang menyebabkan error. Upaya perbaikan dilakukan dengan inisialisasi `int pilih = -1`
 2. Error pada saat selesai membuat program pilihan menu 1 `Tambah Data`. Ketika membuat program menghitung total gula akhir dalam satu makanan, belum ada fungsi untuk menghitung total gula diluar main. Upaya perbaikan dilakukan dengan membuat inisialisasi fungsi hitung total terlebih dahulu menggunakan `float`. 
 3. Error ketika membuat fungsi urutkan data. Data tidak bisa ditampilkan. Upaya yang dilakukan adalah membuat inisialisasi fungsi untuk dipanggil/dideklarasikan pada menu `urutkan data`. Fungsi untuk dipanggil dalam menu `urutkan data` menu 2 berbentuk `void`. 
 4. Error ketika menjalankan fungsi pertama `tambahData` hanya bisa dilakukan satu kali saja. Ketika ingin menginput data baru output program langsung menampilkan data sudah penuh. Upaya yang dilakukan adalah dengan menambahkan fungsi `return` untuk mengembalikan nilai yang besar. 
 * Program hanya dapat menghituang kadar gula dalam cemilan secara general. Bentuk dari cemilan ringan idak selalu berbentuk satu keutuhan, ada pula yang memiliki banyak kepingan di dalamnya, seperti wafer, egg roll dan kepingan biscuit oreo.
 

