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
- Menambahkan kondisi untuk validasi nama cemilan hanya berupa huruf, bukan angka pada `scanf` fungsi nomor 2.
- Menambahkan fungsi tampilkan data untuk deklarasi fungsi yang ingin dipanggil menu 2 dan 4.
- Memperbarui tampilan data yang disimpan pada menu 2 dan 4 
- Memperbarui program input kode dengan angka yang sempat error, serta input jenis cemilan yang sempat error. 
- Memperbarui program dengan memanggil fungsi tampilkan data pada `int main`. 
- Memperbarui catatan proses dengan menambhakan hasil kerja progress ke-5 

## Kendala Progress
 1. Error pada saat membuat pilihan menu gerbang logika awal memilih menu `int main`. Inisialisasi hanya dilakukan dengan `int pilih`. Ketika diinput menggunakan angka negatif, output mengeluarkan tampilan berulang kali yang menyebabkan error. Upaya perbaikan dilakukan dengan inisialisasi `int pilih = -1`
 2. Error pada saat selesai membuat program pilihan menu 1 `Tambah Data`. Ketika membuat program menghitung total gula akhir dalam satu makanan, belum ada fungsi untuk menghitung total gula diluar main. Upaya perbaikan dilakukan dengan membuat inisialisasi fungsi hitung total terlebih dahulu menggunakan `float`. 
 3. Error ketika membuat fungsi urutkan data. Data tidak bisa ditampilkan. Upaya yang dilakukan adalah membuat inisialisasi fungsi untuk dipanggil/dideklarasikan pada menu `urutkan data`. Fungsi untuk dipanggil dalam menu `urutkan data` menu 2 berbentuk `void`. 
 4. Error ketika menjalankan fungsi pertama `tambahData` hanya bisa dilakukan satu kali saja. Ketika ingin menginput data baru output program langsung menampilkan data sudah penuh. Upaya yang dilakukan adalah dengan menambahkan fungsi `return` untuk mengembalikan nilai yang besar. 
 5. Error ketika mengisi fungsi 1 `tambahData` pada bagian input nomor kode unik dengan huruf, serta bagian pemilihan jenis cemilan yang diisi selain pilihan angka 1 atau 2 terjadi error loop ketika dirun. Upaya yang dilakukan adalah menambahkan fungsi `scanf`(*s*). 
 6. Program tidak bisa menampilkan contoh data awal yang sudah diinput ke dalam `array` pada menu fungsi `2` dan `4`. Upaya yang dilakukan adalah memperbarui inisialisasi pada fungsi main untuk memanggil data awal (`int n = isiDataAwal (data, 0)`)
 

