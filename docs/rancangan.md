# RANCANGAN PROGRAM

## 1. Flowchart 
[myAlur](./image/AlPro2%20(1).jpg)

## 2. Rancangan Struct 
### 2.1 Dasar Perancangan Atribut 
Struktur data `struct Cemilan` digunakan untuk membungkus seluruh informasi ke dalam satu tipe data yang disimpan pada Array. Rancangan struktur data disusun dengan `struct Cemilan` (dengan kapasitas Array 'MAX = 25). Data yang dibungkus dalam `struct Cemilan` terbagi menjadi 2 kelompok  : 
* Data masukkan `(input)` : Data ini berisikan fungsi yang akan diisi oleh pengguna berdasarkan identitas produk(`Nama`), label informasi nilai gizi(`gulaPerSajian`, `patokanSajian`), kode unik cemilan(`kode`) serta banyaknya jumlah cemilan yang dikonsumsi kepada pengguna (`jumlahDimakan`)
* Data Hasil (output) : Berisi perhitungan otomatis berdasarkan jenis kemasan (`totalGula`), kemudian digunakan untuk analisis batas harian (`50 g`) serta pengurutan data. 

### 2.2 Spesifikasi Field `Struct Cemilan`
|Nama Atribut    | Tipe Data   |   Keterangan                                                                                       | 
| :---           | :---        | :---                                                                                               |  
|`kode`            |   `int`       |  kode unik identitas cemilan (angka `>0` digunakan sebagai pencarian)                          |  
|`nama`            |   `char`      |  Nama produk cemilan (berisi huruf dan spasi)                                                  |  
|`jenis`           |   `int `      |  Memilih jenis makanan (1. Bungkus 2.keping)                                                   |   
|`gulaperSajian`   |   `float`     |  Kadar gula yang diinput berdasarkan tabel gizi                                                |  
|`patokanSajian`   |   `float`     |  Acuan sajian dari tabel gizi : jumlah sajian (jenis ==1), jumlah keping/sajian (jenis ==2 )   |
|`jumlahDimakan`   |   `float`     |  Banykanya jumlah cemilan dikonumsi                                                            |  
|`totalGula`       |   `float `    |  total gula/hasil akhir dari setiap cemilan yang dikonsumsi                                    |

### 2.3 Deklarasi dalam bahasa C

```C
#define MAX 25
#define BATAS 50.0

struct Cemilan {
    int kode;
    char nama[40];
    int jenis;
    float patokanSajian;
    float gulaPerSajian;
    float jumlahDimakan;
    float totalGula;
};
```
## 3. Daftar Fungsi 
### 3.1 Pembagian Peran Fungsi 
Program ini terbagi menjadi **8 fungsi** berdasarkan tanggung jawabnya supaya kode yang akan dijalankan lebih terstruktur, mudah dibaca dan mudah dipahami. Pembagian fungsi dalam program bahasa c ini dikelompokkan menjadi 3 jenis : 
* **Fungsi Utama:** Mengatur eksekusi menu utama, perulangan, serta memanggil fungsi fitur sesuai pilihan pengguna (`main`)
* **Fungsi pembantu/tambahan (prototipe)** : inisialisasi data bawaan, perhitungan akumulasi gula, dan mencetak rincian daftar item untuk digunakan ulang oleh fungsi fitur(`isiDataAwal`, `hitungtotal`, `tampilData`) 
* **Fungsi Fitur Pilihan Menu Utama(prototipe)** : Menjalankan fitur sesuai pilihan menu `1` hingga `4` diantaranya penambahan data, pengurutan (*Bubble Short*), pencarian (*Linear Search*), dan penampilan rekap data (`tambahData`, `urutkanData`, `cariData`, `tampilkan data`)

### 3.2 Spesifikasi Field `Daftar Fungsi`

|Nama Atribut           | Tipe Data         | Parameter     |   Keterangan                                                                                             |
| :---                  | :---              | :---          | :---                                                                                                     |
`main`                  | `int`             |   -           | Inisialisasi array, menampilkan rekap gula, menu (`0-4`) dalam perulangan, mengarahkan alur yang dipilih |                                                  | 
`isiDataAwal`           | `int`             |`struct Cemilan data []` | Mengisi array `struct cemilan` dengan 5 data cemilan awal sebagai contoh saat program berjalan | 
`hitungTotal`           | `float`           | `struct Cemilan data[], int n` | Menjumlahkan seluruh nilai `totalGula` dari `n` cemilan dalam array untuk mendapat total gula | 
`tambahData`            | `int`             | `struct Cemilan data[], int n` | Menambah data cemilan baru (`kode`), validasi nama, kalkulasi gula sesuai jenis (`Bungkus/keping`), penyimpanan array, pengecekan status aman `50`, mengembalikan jumlah data terbaru (`n+1`) | 
`urutkanData`           | `int `            | `struct Cemilan data[], int n` | Mengurutkan data cemilan (`array`) berdasarkan konsumsi gula tertinggi - terendah|
`cariData`              | `void`            | `struct Cemilan data[], int n` | Memvalidasi kode unik, menelusuri array menggunakan `linear search`| 
`tampilData`            | `void`            | `struct Cemilan data[], int n` | Mencetak rincian setiap baris daftar cemilan secara berurutan  |
`tampilkanData`         | `void`            | `struct Cemilan data[], int n` | Menyajikan laporan lengkap rekap konsumsi gula: memanggil tampilData untuk daftar rincian, menghitung akumulasi total gula

### 3.3 Deklarasi dalam bahasa C
```C
int isiDataAwal(struct Cemilan data[]);
float hitungTotal(struct Cemilan data[], int n);
int tambahData(struct Cemilan data[], int n);
void urutkanData(struct Cemilan data[], int n);
void cariData(struct Cemilan data[], int n);
void tampilData(struct Cemilan data[], int n); 
void tampilkanData(struct Cemilan data[], int n);
```

## 4. Kode Non Final 
**Kode non final (dapat dijalankan) :**
```C
#include <stdio.h>

#define MAX 25
#define BATAS 50 

struct Cemilan {
    int kode; 
    char nama[40];
    int jenis;
    float patokanSajian;
    float gulaPerSajian;
    float jumlahDimakan; 
    float totalGula;
}; 

float hitungTotal(struct Cemilan data[], int n);
int tambahData(struct Cemilan data[], int n);
void urutkanData(struct Cemilan data[], int n);
void cariData(struct Cemilan data[], int n);
void tampilData(struct Cemilan data[], int n);
int isiDataAwal(struct Cemilan data[], int n);
void tampilkanData(struct Cemilan data[], int n);

int main()
{
   struct Cemilan data[MAX];
   int n = 0;
   int pilih = -1;
 
   while (pilih !=0)
   {

      printf("\n===== SELAMAT DATANG DI AGC | PENGHITUNG GULA CEMILAN=====\n");
      printf("1. Tambah cemilan\n");
      printf("2. Urutkan cemilan\n");
      printf("3. Cari kode cemilan\n") ;
      printf("4. Tampilkan Daftar & Rekap Gula\n");
      printf("0. Keluar\n");
      scanf("%d", &pilih);

      if (pilih == 1){
        printf("Tambahkan cemilan anda :");
      }else if (pilih == 2){
         printf("Urutan cemilan yang anda konsumsi adalah :\n");
      }else if (pilih == 3){
         printf("Cari kode cemilan anda :\n");
      }else if (pilih == 4){
         printf("Daftar & Rekap Gula Anda Adalah:\n");
      }else if(pilih == 0){
         printf("Terima kasih telah menggunakan AGC :)");
         return 0;
      }else{
         printf("Pilihan yang anda masukkan tidak valid! Masukkan angka (0-4)");
      }
   }
}
```
**Kendala & Upaya Perbaikan Kode Non Final**
* **Kendala** : Pada saat membuat kode non final, program selesai dibuat dan siap dijalankan. Namun, ketika program dijalankan, program gagal menampilkan output dengan benar (atau langsung crash) saat variabel penghitung jumlah data hanya dideklarasikan sebagai int n; tanpa nilai awal
* **Upaya Perbaikan** : Upaya yang dilakukan pada program nonfinal adalah mengubah deklarasi variabel penghitung menjadi `int n = 0;` di dalam fungsi `main()` agar program memiliki titik mulai yang pasti dari indeks ke-0 sebelum fungsi isiDataAwal maupun tambahData dijalankan.

**Kode Fungsi Modular**

1. Fungsi Tambah Data
```C
int tambahData (struct Cemilan data[], int n){
      if (n >= MAX){
         printf("Kapasitas data penuh\n");
         return n;
      }
      struct Cemilan baru;
      int kodeBenar = 0;
      while (!kodeBenar){
         printf("Masukkan kode cemilan (angka >0, contoh 103) :");
         if (scanf("%d", &baru.kode) !=1){
            scanf("%*s");
            printf("Harap isi kode dengan kode angka ya");
         }else if(baru.kode <= 0){
            printf("Kode yang anda masukkan tidak valid! Masukkan kode harus lebih dari 0! (Contoh 101)\n");
         }else{
            kodeBenar = 1;
            for (int i = 0; i < n; i++){
               if (data[i].kode == baru.kode){
                  printf("Kode yang anda masukkan sudah ada! Mohon masukkan kode lain :).\n");
                  kodeBenar = 0;
                  break;
               }
            }
         }
      }
      
      int namaBenar = 0; 
      while (namaBenar == 0) {
         printf("Masukkan nama Cemilan (Masukkan berupa huruf ya :))" );
         scanf(" %39[^\n]", baru.nama);

         namaBenar = 1; 
         for (int i = 0; baru.nama[i] != '\0'; i++){
            char huruf = baru.nama[i]; 
            if ((huruf >= 'A' && huruf <= 'Z') || (huruf >= 'a' && huruf <= 'z') || (huruf == ' ')){ 
            }else{
               printf("Nama cemilan tidak valid! Isi nama cemilan hanya berupa huruf & spasi\n");
               namaBenar = 0;
               break;
            }
         }
      }

      do {
         printf("Pilih jenis cemilan (1. Bungkus, 2. Keping) : ");
         if (scanf("%d", &baru.jenis) !=1){
            scanf("%*s");
            printf("Pilihan tidak boleh huruf, harap pilih angka 1 atau 2\n");
            baru.jenis = 0;
         } else if
            (baru.jenis != 1 && baru.jenis != 2){
            printf("Input yang anda masukkan tidak valid. Silahkan pilih angka 1 atau 2\n");
         }
      }while (baru.jenis != 1 && baru.jenis !=2);

      if (baru.jenis == 1){
         printf("Masukkan sajian/kemasan sesuai label makanan anda (Biasanya (n) sajian per kemasan ): ");
         scanf("%f", &baru.patokanSajian);
         printf("Masukkan kadar gula (dalam gram): ");
         scanf("%f", &baru.gulaPersajian);
         printf("Masukkan banyaknya jumlah bungkus dimakan (jika 1/2 bungkus, tulis 0.5) : ");
         scanf("%f", &baru.jumlahDimakan);
         baru.totalGula = baru.patokanSajian * baru.gulaPersajian * baru.jumlahDimakan; 
      }else {
         printf("Masukkan sajian/kemasan sesuai label makanan anda (Biasanya (n) sajian per kemasan ): ");
         scanf("%f", &baru.patokanSajian); 
         printf("Masukkan kadar gula (dalam gram): ");
         scanf("%f", &baru.gulaPersajian);
         printf("Masukkan banyaknya jumlah kepingan dimakan : ");
         scanf("%f", &baru.jumlahDimakan);
         baru.totalGula = (baru.gulaPersajian/baru.patokanSajian) * baru.jumlahDimakan;
      }
      data[n] = baru;
      n++;
      float totalSekarang = hitungTotal(data, n); 
      printf("Data makanan tersimpan! Gula cemilan yang masuk adalah : %.1f g | Total gula saat ini adalah : %.1f g\n", baru.totalGula, totalSekarang);
      if (totalSekarang > BATAS) {
         printf("Kondisi Gula: MELEBIHI BATAS harian (50.0 g)!\n");
      } else {
         printf("Kondisi Gula: AMAN (di bawah batas 50.0 g).\n");
      }
      return n;
   }
```
2. Fungsi Urutkan Data   
```C
void urutkanData(struct Cemilan data[], int n){
      for (int i = 0; i < n - 1; i++){
         for (int j = 0; j < n - i - 1; j++){
            if(data[j].totalGula < data[j+1].totalGula){
               struct Cemilan temp = data[j];
               data[j] = data[j+1];
               data[j+1] = temp; 
            }
         }
      }
      printf("Data diurutkan berdasarkan pemakaian gula tertinggi-terendah:\n");
      tampilData(data, n);
   }
```
3. Fungsi Cari Kode Data
```C
void cariData(struct Cemilan data[], int n){
      if (n == 0){
         printf("Belum ada cemilan yang tersimpan dalam AGC anda\n");
         return;
      }
      int cari; 
      int ketemu = 0;

      printf("Masukkan kode unik cemilan yang ingin dicari : ");
      if (scanf("%d", &cari) !=1 || cari <=0){
         printf("Kode yang anda masukkan tidak valid! Masukkan angka lebih dari 0");
         return;
      }
      for (int i = 0; i < n; i++){
         if(data[i].kode == cari){
            if (data[i].jenis == 1){
               printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Bungkus, Dimakan : %.1f bks, Gula : %.1f g\n",data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula); 
            }else if(data[i].jenis == 2) {
               printf("Data cemilan anda ditemukan : [%d] %s, Jenis : Keping, Dimakan : %.1f, Gula : %.1f", data[i].kode, data[i].nama, data[i].jumlahDimakan, data[i].totalGula);
            }
            ketemu = 1;
            break;
         }
      }
      if (ketemu == 0){
         printf("Maaf, kode %d yang anda cari tidak ditemukan\n", cari);
      }
   }
``` 
4. Fungsi Tampilkan Data 
```C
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