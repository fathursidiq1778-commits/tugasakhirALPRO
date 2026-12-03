#include <stdio.h>

#define MAX 25
#define BATAS 50 

struct Cemilan 
{
   int kode;
   char nama[40];
   int jenis;
   float patokanSajian;
   float gulaPersajian;
   float jumlahDimakan; 
   float totalGula;
};


int main()
{
   int n = 0;
   int pilih = -1;
 
   while (pilih !=0)
   {

      printf("===== SELAMAT DATANG DI AGC | PENGHITUNG GULA CEMILAN=====\n");
      printf("1. Tambah cemilan\n");
      printf("2. Urutkan cemilan\n");
      printf("3. Cari kode cemilan\n");
      printf("4. Tampilkan Daftar & Rekap Gula\n");
      scanf ("%d", pilih);

      if (pilih == 1){
        printf("Tampilkan menu tambah cemilan : ");
      }else if (pilih == 2){
         printf("Urutan cemilan yang anda konsumsi adalah : ");
      }else if (pilih == 3){
         printf("Cari kode cemilan anda : ");
      }else if (pilih == 4){
         printf("Daftar & Rekap Gula Anda Adalah:");
      }else{
         printf("Pilihan tidak valid!!! Harap masukkan angka (0-4)");
      }
   }
   return 0;

}