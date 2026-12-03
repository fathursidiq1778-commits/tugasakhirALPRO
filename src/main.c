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

int tambahData(struct Cemilan data[], int n);
void urutkanData(struct Cemilan data[], int n);
void cariData(struct Cemilan data[], int n);
float hitungTotal (struct Cemilan data[], int );


int main(void)
{
   struct Cemilan data[MAX];
   int n = 0;
   int pilih = -1;
 
   while (pilih !=0)
   {

      printf("\n===== SELAMAT DATANG DI AGC | PENGHITUNG GULA CEMILAN=====\n");
      printf("1. Tambah cemilan\n");
      printf("2. Urutkan cemilan\n");
      printf("3. Cari kode cemilan\n");
      printf("4. Tampilkan Daftar & Rekap Gula\n");
      printf("0. Keluar\n");
      scanf ("%d", &pilih);

      if (pilih == 1){
        printf("Tampilkan menu tambah cemilan : \n");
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
