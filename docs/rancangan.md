# RANCANGAN PROGRAM

## 1. Flowchart 
[myAlur](./image/AlPro2%20(1).jpg)

## 2. Rancangan Struct 
### 2.1 Dasar Perancangan Atribut 
Struktur data `struct Cemilan` digunakan untuk membungkus seluruh informasi ke dalam satu tipe data yang disimpan pada Array. Rancangan struktur data disusun dengan `struct Cemilan` (dengan kapasitas Array 'MAX = 25). Data yang dibungkus dalam `struct Cemilan` terbagi menjadi 2 kelompok  : 
* Data masukan `(input)` : Data ini berisikan struct yang akan diisi oleh pengguna berdasarkan identitas produk(`nama`), label informasi nilai gizi(`gulaPerSajian`, `patokanSajian`), jenis cemilan bungkus/keping (`jenis`), kode unik cemilan(`kode`) serta banyaknya jumlah cemilan yang dikonsumsi kepada pengguna (`jumlahDimakan`)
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

