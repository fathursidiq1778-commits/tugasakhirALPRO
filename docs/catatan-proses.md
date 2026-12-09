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
- Membuat draft kode non final (terlampir pada rancangan)

## 5. Progress Kelima (3 Desember) : 
- Membuat fungsi awal `int main` serta tampilan . 
- Membuat deklarasi `struct`. 
- Membuat fungsi pertama (tambahData).
- Memperbarui kode non final yang belum sempat di push. 
- Menyelesaikan fungsi (tambahData) beserta void perhitungan

## Kendala/Kegagalan yang ditemukan : 
1. Menu utama berulang tanpa berhenti dan tidak dapat masuk pada menu variabel pilih pada `int main`, awalnya belum diberi nilai awal `int pilih` sehingga berisi nilai acak dari memori. 
2. Data hanya bisa ditambahkan satu kali pada menu 1. Setelah memasukkan data pada menu 1, program tidak dapat menambahkan data untuk mengisi ke tahap selanjutnya dan program langsung menampilkan pesan kapasitas data penuh.
3. Program fungsi menu 1 tidak muncul setelah di run. Hanya printf saja. 
4. Program tidak dapat berjalan (output crash) ketika mulai di run.

## Dugaan Penyebab : 
1. Nilai variabel n (jumlah data saat ini) bertambah di dalam fungsi `tambahData`, namun tidak dikembalikan ke dalam fungsi main/lupa memperbarui nilai n = tambahData (data, n). 
2. Fungsi tambahData yang telah dibuat pada diluar fungsi `main()` belum dipanggil pada kondisi pilihan 1 menu `main()`
3. Pada rancangan kode non-final (sebelum fungsi `isiDataAwal()` dibuat), jumlah data di dalam `main()` bergantung sepenuhnya pada variabel lokal `int n`. Karena dideklarasikan tanpa inisialisasi awal.

## Perubahan yang Dibuat : 
1. Menginisialisasi variabel `int main = -1` pada fungsi `main()`, mengubah tipe `int tambahData` dengan return n serta memisahkan fungsi float hitungTotal supaya fungsi bisa dipanggil ulang.
2. Memanggil fungsi tambahData pada pilihan menu 1 di fungsi `main()`
3. Mengubah deklarasi variabel penghitung jumlah data di dalam fungsi `main()` menjadi `int n = 0;` agar penghitungan kapasitas array memiliki titik awal yang pasti dari indeks ke-0 sebelum fungsi `tambahData()` maupun `isiDataAwal()` dijalankan

## Cuplikan Sebelum & Sesudah : 
### CUPLIKAN PROGRAM SEBELUM : 
```C
int n;
int pilih; 
 if (pilih == 1){
    printf("Silahkan isi menu 1 : )" 
void tambahData(struct Cemilan data[], int n){
    data[n] = baru;
    n++; 
} 
```
### CUPLIKAN PROGRAM SESDUAH : 
```C 
int n = 0;
int pilih = -1; 
 if (pilih == 1){
         n = tambahData (data, n);
int tambahData(struct Cemilan data[], int n) {
   data[n] = baru;
   n++;
   return n; 
}
```
## Progress Keempat (4 Desember) : 
- Membuat fungsi kedua (`urutkanData`) menggunakan bubble sort 
- Memperbaiki inisialisasi `hitungTotal` untuk menghitung gula. Lalu memperbarui ke dalam repositori github 
- Membuat fungsi ketiga cari kode dengan linear search 
- Membuat fungsi perulangan pada fungsi ketiga `cariKode` & melakukan `push` ke Github
- Melakukan perbaikan pada menu cari data.

## Kendala/Kegagalan yang ditemukan : 
1. Saat menguji menu 3 urutkanData untuk mencari cemilan berjenis keping, program tidak mencetak detail data cemilan yang ditemukan, dan penanda ketemu tidak berubah dengan benar. 
2. Saat fungsi hitungTotal dipanggil, hasil total gula yang tampil di layar bernilai acak/bahkan terkadang nol dan tanpa bertambah ketika sudah menambahkan data baru. 
3. Saat menampilkan daftar cemilan di Menu 2 dan Menu 4, program sempat mengalami error maupun crash (Segmentation fault) serta angka desimal gula tampil tidak sesuai.

## Dugaan Penyebab : 
1. Kesalahan penulisan kondisi percabangan pada saat mencetak jenis cemilan. Program tertulis else if (data[i].kode == 2) padahal seharusnya memeriksa jenis kemasan (data[i].jenis == 2), serta penetapan ketemu = 1; terjebak di dalam blok else. 
2. Variabel lokal float total; dideklarasikan tanpa inisialisasi nilai awal (= 0), sehingga masih menyimpan nilai sampah (garbage value) dari memori sebelum proses penjumlahan berulang dimulai.

## Perubahan yang Dibuat : 
1. Memperbaiki kondisi percabangan cetak detail dan meletakkan ketemu = 1; tepat sebelum break;
2. Menambahkan inisialisasi float total = 0; di baris awal fungsi `hitungTotal()` agar penjumlahan selalu dimulai dari nol

## Cuplikan Sebelum & Sesudah : 
### CUPLIKAN PROGRAM SEBELUM : 
```C
if (data[i].jenis == 1){
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Bungkus, ...\n", ...); 
} else if (data[i].kode == 2) { 
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Keping, ...\n", ...);
} else {
   ketemu = 1;
}
...
float hitungTotal (struct Cemilan data[], int n){
   float total;
      for (int i = 0; i <  n; i++){
         total+= data[i].totalGula;
      }
      return total;
   }
break;
```
### CUPLIKAN PROGRAM SESDUAH : 
```C
if (data[i].jenis == 1){
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Bungkus, Dimakan : %.1f bks, Gula : %.1f g\n", data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula); 
} else {
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Keping, Dimakan : %.1f kpg, Gula : %.1f g\n", data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
}
...
float hitungTotal (struct Cemilan data[], int n){
   float total = 0;
      for (int i = 0; i <  n; i++){
         total+= data[i].totalGula;
      }
      return total;
   }
ketemu = 1;
break;
```
## Progress Kelima (6 Desember) : 
- Menambahkan `struct` untuk data cemilan awal (contoh). 
- Memperbaiki bug pada fungsi main menu 3. 
- Menambahkan kondisi untuk validasi nama cemilan hanya berupa huruf, bukan angka pada `scanf` fungsi nomor 2.
- Menambahkan fungsi tampilkan data untuk deklarasi fungsi yang ingin dipanggil menu 2 dan 4.
- Memperbarui tampilan data yang disimpan pada menu 2 dan 4 
- Memperbarui program input kode dengan angka yang sempat error, serta input jenis cemilan yang sempat error. 
- Memperbarui program dengan memanggil fungsi tampilkan data pada `int main`. 
- Memperbarui catatan proses dengan menambhakan hasil kerja progress ke-5.

## Kendala/Kegagalan yang ditemukan : 
1. Data awal contoh tidak muncul pada menu 2 dan menu 4, program menampilkan error atau data masih kosong ketika memilih menu 2 dan menu 4
2. Terjadi infinite loop saat input huruf pada kode & jenis cemilan. Ketika kolom kode unik atau jenis cemilan diisi dengan huruf (misalnya "roti"), program mencetak pesan peringatan berulang kali tanpa henti dan tidak menunggu input baru.
3. Peringatan kompilasi (warning: comparison between pointer and integer): Muncul peringatan saat kompilasi karena kesalahan posisi tanda kurung tutup pada baris validasi scanf("%d", &baru.kode != 1).
4. Kode tampilan jadi dobel. Tampilan daftar di Menu 2 dan Menu 4 menulis ulang perulangan yang sama, padahal Menu 2 cuma butuh urutan daftar sedangkan Menu 4 butuh tambahan rekap total gula. 

## Dugaan Penyebab : 
1. Fungsi isiDataAwal() lupa dipanggil di main(), jadi jumlah data (n) masih 0. 
2. Huruf yang salah ketik masih nyangkut di memori input (buffer), jadi dibaca ulang terus sama while.
3. Pada fungsi cariData(), percabangan mencetak jenis Keping salah memeriksa data[i].kode == 2 (seharusnya data[i].jenis == 2), dan baris ketemu = 1; terjebak di dalam cabang else.
4. Awalnya belum ada pemisahan antara fungsi pembantu (helper function) yang murni bertugas mencetak rincian baris item cemilan dengan fungsi fitur utama Menu 4 yang bertugas menghitung total gula (hitungTotal) dan mengevaluasi status AMAN / MELEBIHI BATAS.

## Perubahan yang Dibuat : 
1. Menambahkan fungsi isiDataAwal pada fungsi `main`
2. Menambahkan fungsi `scanf`(*s*) untuk mencegah infinite buffer. 
3. Memperbaiki jenis keping dan posisi `ketemu` menjadi = 1 pada menu fungsi 3 cariData
4. Memisahkan fungsi tampilan 2 prosesdur sesuai tanggung jawab masing-masing. Saya membuat fungsi void tampilData(struct Cemilan data[], int n): Khusus mencetak daftar rincian seluruh item cemilan secara berurutan (nomor, kode, nama, satuan bungkus/keping, dan gula per item). Kemudian fungsi void tampilkanData(struct Cemilan data[], int n): Khusus untuk Menu 4 yang memanggil tampilData() untuk rincian item, lalu memanggil hitungTotal() untuk menampilkan akumulasi total gula dan status batas harian (50.0 g).

## Cuplikan Sebelum & Sesudah : 
### CUPLIKAN PROGRAM SEBELUM : 
```C
// 1. Pada int main(), data awal belum dimuat
int n = 0;

// 2. Validasi input kode belum membersihkan buffer huruf
printf("Masukkan kode cemilan (angka >0, contoh 103) :");
         if (scanf("%d", &baru.kode) !=1){
            printf("Harap isi kode dengan kode angka ya");
         }else if(baru.kode <= 0){
            printf("Kode yang anda masukkan tidak valid! Masukkan kode harus lebih dari 0! (Contoh 101)\n");

// 3. Pada cariData(), salah kondisi jenis Keping dan posisi ketemu
if (data[i].jenis == 1){
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Bungkus, Dimakan : %.1f bks, Gula : %.1f g\n", data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula); 
} else if (data[i].kode == 2) {
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Keping, Dimakan : %.1f kpg, Gula : %.1f g\n", data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
} else {
   ketemu = 1;
}
break;

//4. Fungsi untuk menu 2 dan 4 
void tampilkanData(struct Cemilan data[], int n) {
   for (int i = 0; i < n; i++) {
      if (data[i].jenis == 1) {
         printf("%d. [%d] %s - bungkus (%.1f bks) : %.1f g gula\n", i + 1, data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
      } else {
         printf("%d. [%d] %s - keping (%.1f kpg) : %.1f g gula\n", i + 1, data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
      }
   }
   float total = hitungTotal(data, n);
   printf("Total gula : %.1f g\n", total);
}

// Di dalam Menu 2 (urutkanData)
void urutkanData(struct Cemilan data[], int n) {
   tampilkanData(data, n);
}
```
### CUPLIKAN PROGRAM SESDUAH : 
```C 
int n = isiDataAwal(data, 0);

printf("Masukkan kode cemilan (angka >0, contoh 103) :");
         if (scanf("%d", &baru.kode) !=1){
            scanf("%*s");
            printf("Harap isi kode dengan kode angka ya");
printf("Pilih jenis cemilan (1. Bungkus, 2. Keping) : ");
         if (scanf("%d", &baru.jenis) !=1){
            scanf("%*s");
            printf("Pilihan tidak boleh huruf, harap pilih angka 1 atau 2\n");
            baru.jenis = 0;

if (data[i].jenis == 1){
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Bungkus, Dimakan : %.1f bks, Gula : %.1f g\n", data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula); 
} else {
   printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Keping, Dimakan : %.1f kpg, Gula : %.1f g\n", data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
}
ketemu = 1;
break;

void tampilData (struct Cemilan data[], int n){
      if (n == 0) {
         printf("Belum ada data cemilan saat ini\n");
         return;
      }
      for (int i = 0; i < n; i++){
         if (data[i].jenis == 1){
            printf("%d. [%d] %s - bungkus (%.1f bks) : %.1f g gula\n", i + 1, data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
         }else{
            printf("%d. [%d] %s - keping (%.1f kpg) : %.1f g gula\n", i + 1, data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
         }
      }
   }

void tampilkanData(struct Cemilan data[], int n){
      if (n == 0){
         printf("Data cemilan anda kosong\n");
         return;
      }
      tampilData(data, n);
      float total = hitungTotal(data, n);
      printf("Total gula anda adalah : %.1f g\n", total);
      if(total > BATAS) {
         printf("Kondisi gula anda MELEBIHI BATAS (50g), harap kurangi mengonsumsi cemilan anda\n");
      }else{
         printf("Kondisi gula anda saat ini dalam batas AMAN (di bawah 50g)\n");
      }
   }
```