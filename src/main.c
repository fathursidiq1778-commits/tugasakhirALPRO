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
      float totalGula; //sebagai total gula akhir yang sekali makan 
   };
   int tambahData(struct Cemilan data[], int n);
   void urutkanData(struct Cemilan data[], int n);
   void cariData(struct Cemilan data[], int n);
   float hitungTotal (struct Cemilan data[], int n ); 
   void tampilData(struct Cemilan data[], int n);
   int isiDataAwal(struct Cemilan data[], int n);
   void tampilkanData(struct Cemilan data[], int n);

   int isiDataAwal(struct Cemilan data[], int n)
   {
      struct Cemilan contoh[5] = {
         {10, "Cemilan X", 1, 3.5, 2.0, 1.0, 7.0},
         {11, "Cemilan Y", 2, 3.0, 11.0, 4.0, 14.7},
         {12, "Cemilan Z", 1, 3.0, 1.0, 1.0, 3.0},
         {13, "Cemilan P", 2, 4.0, 8.0, 6.0, 12.0},
         {14, "Cemilan Q", 1, 2.0, 2.0, 0.5, 2.0},
      };
      for (int i = 0; i < 5; i++){
         data[i] = contoh[i];
      }
      return 5;
   }

   float hitungTotal (struct Cemilan data[], int n){
   float total = 0;
      for (int i = 0; i <  n; i++){
         total+= data[i].totalGula;
      }
      return total;
   }
   //FUNGSI MENU 1 TAMBAH DATA CEMILAN//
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
   //FUNGSI MENU 2 URUTKAN DATA//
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
      printf("Data diurutkan berdasarkan pemakaiain gula tertinggi-terendah:\n");
      tampilData(data, n);
   }
   //FUNGSI UNTUK MENAMPILKAN DATA DI MENU 2 DAN 4//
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
            }else if(data[i].kode == 2) {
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
   int main()
   {
      struct Cemilan data[MAX];
      int n = isiDataAwal(data , 0);
      int pilih = -1;
   
      while (pilih !=0)
      {
         printf("\n===== SELAMAT DATANG DI AGC | PENGHITUNG GULA CEMILAN=====\n");
         printf("1. Tambah cemilan\n");
         printf("2. Urutkan cemilan\n");
         printf("3. Cari kode cemilan\n") ;
         printf("4. Tampilkan Daftar & Rekap Gula\n");
         printf("0. Keluar\n");
         scanf ("%d", &pilih);

         if (pilih == 1){
         n = tambahData (data, n);
         }else if (pilih == 2){
            printf("Urutan cemilan yang anda konsumsi adalah :\n");
            urutkanData(data, n);
         }else if (pilih == 3){  
            cariData(data,n);
         }else if (pilih == 4){
            printf("Daftar & Rekap Gula Anda Adalah:\n");
            tampilkanData(data, n);
         }else if(pilih == 0){
            printf("Terima kasih telah menggunakan AGC :)");
            return 0;
         }else{
            printf("Pilihan yang anda masukkan tidak valid! Masukkan angka (0-4)");
         }
      }
   }


