#include <stdio.h>
#include <string.h>

// struct bola{
// char ism[50];
// int yosh;
// };

// int main (){
//     struct bola baby={"ali",7};
//     struct bola osmir={"vali",15};
//     struct bola katta={"g'ani", 19};

//     if(baby.yosh>=12 && baby.yosh<=17){
//         printf("%s  " ,baby.ism);
//     printf("%d ", baby.yosh);
//     }
//     if(osmir.yosh>=13 && osmir.yosh<=18){
//         printf("%s  " ,osmir.ism);
//     printf("%d ", osmir.yosh);
//     }
//     if(katta.yosh>=13 && katta.yosh<=18){

//     printf("%s  " ,osmir.ism);
//     printf("%d ", osmir.yosh);
//     }
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// struct bola{
// char ism[50];
// int yosh;
// };

// int main (){
//     struct bola baby={"ali",7};
//     struct bola osmir={"vali",15};
//     struct bola katta={"g'ani", 19};

//     if(baby.yosh>osmir.yosh && baby.yosh >katta.yosh){
//         printf("%s ",baby.ism);
//         printf("%d ",baby.yosh);
//     }else if(osmir.yosh>katta.yosh){
//          printf("%s ",osmir.ism);
//         printf("%d ",osmir.yosh);
//     }else{
//          printf("%s ",katta.ism);
//         printf("%d ",katta.yosh);
//     }
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// struct student{
//     char ism [50];
// };

// int main(){
//     struct student a ={"Alisher"};
//     struct student b ={"Alimardon"};
//     struct student c ={"Mardon"};
//     struct student d ={"Asrorbek"};
//     struct student e ={"Kozim"};

//     if(strlen(a.ism)>5 && a.ism[0]=='A'){
//         printf("%s\n",a.ism);
//     }
//        if(strlen(b.ism)>5 && b.ism[0]=='A'){
//         printf("%s\n",b.ism);
//     }
//         if(strlen(c.ism)>5 && c.ism[0]=='A'){
//         printf("%s\n",c.ism);
//     }
//         if(strlen(d.ism)>5 && d.ism[0]=='A'){
//         printf("%s\n",d.ism);
//     }
//         if(strlen(e.ism)>5 && e.ism[0]=='A'){
//         printf("%s\n",e.ism);
//     }

// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// struct mashina {
//     char brand[50];
//     int year;
//     char colour[50];
//     float price;
// };

// int main (){
//     struct mashina a={"Ferrari",2018,"qizil",600000};
//     struct mashina b={"BMW",1999,"qora",125000};
//     struct mashina c={"Lamborgine",2020,"yashil",400000};
//     if(strcmp("BMW",a.brand)==0){
//     printf("%s %d %s %g",a.brand,a.year,a.colour,a.price);
//     }
//        if(strcmp("BMW",b.brand)==0){
//     printf("%s %d %s %g",b.brand,b.year,b.colour,b.price);
//     }
//        if(strcmp("BMW",c.brand)==0){
//     printf("%s %d %s %g",c.brand,c.year,c.colour,c.price);
//     }
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// struct Talaba{
//     char ism[50];
//     char fakultet[50];
//     int kurs;
//     int yosh;
//     float gpa;
// };

// int main(){

//     struct Talaba arr[5];

//     for(int i=0; i<5; i++){
//         printf("Ism: ");
//         scanf("%s", arr[i].ism);
//         printf("Fakultet: ");
//         scanf("%s", arr[i].fakultet);
//         printf("Kurs: ");
//         scanf("%d", &arr[i].kurs);
//         printf("Yosh: ");
//         scanf("%d", &arr[i].yosh);
//         printf("GPA: ");
//         scanf("%f", &arr[i].gpa);
//     }

//     for(int i=0; i<5; i++){
//         if(arr[i].yosh < 20 && arr[i].gpa > 3 && strcmp("IT", arr[i].fakultet)==0){
//             printf("%s %s %d %d %g\n", arr[i].ism, arr[i].fakultet, arr[i].yosh, arr[i].kurs, arr[i].gpa);
//         }
//     }
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// typedef struct avtomobil{
//     char brand [50];
//     char ishlab_chiqaruvchi [50];
//     int yil;
//     int tezlik;
//     float narx;
//     char colour [50];
// }moshina;

// int main(){
//     moshina arr[5];
//        for(int i=0; i<5; i++){
//     printf("brand: ");
//     scanf("%s", arr[i].brand);
//     printf("ishlab chiqaruvchi : ");
//     scanf("%s", arr[i].ishlab_chiqaruvchi);
//     printf("yil: ");
//     scanf("%d", &arr[i].yil);
//     printf("tezlik: ");
//     scanf("%d", &arr[i].tezlik);
//     printf("narxi: ");
//     scanf("%f", &arr[i].narx);
//     printf("rangi : ");
//     scanf("%s", arr[i].colour);
// }

// for (int i=0; i<5; i++){
//     if((strcmp("toyota",arr[i].ishlab_chiqaruvchi)==0 || strcmp("bmw",arr[i].ishlab_chiqaruvchi)==0) && arr[i].yil > 2010 && arr[i].narx > 20000){
//         printf("\n%d-Moshina\n", i+1);
//         printf("%s %s %d %d %g %s",arr[i].brand,arr[i].ishlab_chiqaruvchi,arr[i].yil,arr[i].tezlik,arr[i].narx,arr[i].colour);
//     }
// }

// int max = 0;
// for (int i=0; i<5; i++){
//     if (arr[i].narx > max){
//         max = i;
//     }
// }
// printf("\nEng qimmati: %sNarxi: %d\n", arr[max].brand, arr[max].narx);

// int sum = 0;
// int count = 0;
// for (int i=0; i<5; i++){
//     sum += arr[i].narx;
//     count ++;
// }
// printf("\nUmumiy o'rtacha narxi: %d\n", sum/count);

// for (int i=0; i<5; i++){
//     if (arr[i].tezlik > 180){
//         printf("\nTezligi 180 dan katta bo'lganlar: ");
//         printf("Brand: %s\nTezlik: %d", arr[i].brand, arr[i].tezlik);
//     }
// }

// int old = 0;
// for (int i=0; i<5; i++){
//     if (arr[i].yil < old){
//         old = i;
//     }
// }
// printf("\nEng eskisi: %s Narxi: %d\n", arr[old].brand, arr[old].yil);
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// uyga vazifalar
// 1 masala

// Talaba nomli struktura e'lon qiling va uning elementlarini(
//     1-Talaba ismi,
//     2-Talaba yoshi,
//     3-Talaba stipendiyasi,
//     4-Talabaning 5ta fandan bahosi(5talik int seriya)
//     )
// N ta talabaa bilan to'ldiring.
// O'rtacha bahosi 4 bo'lgan Talabalar haqida ma'lumot bering.

// typedef struct talaba{
//     char ism [50];
//     int yosh;
//     int stipendiya;
//     int baho [5];
// } talaba;

// int main (){
//     int n;
//     printf("Talabalar soni :");
//     scanf("%d",&n);
//     talaba arr[n];
//     float orta[n];
//     for(int i=0; i<n; i++){
//         int sum=0;
//         printf("talaba ismi... ");
//         scanf("%s",arr[i].ism);
//         printf("talaba yoshi... ");
//         scanf("%d",&arr[i].yosh);
//         printf("talaba stipendiyasi... ");
//         scanf("%d",&arr[i].stipendiya);
//         for(int j=0; j<5; j++){
//             printf("%d fandan bahosi...", j+1);
//             scanf("%d",&arr[i].baho[j]);
//             sum+=arr[i].baho[j];
//         }
//         orta[i]=sum/5.0;
//     }
//     printf("ortacha bahosi 4 bolgan talabalar..\n");
//     for(int i=0; i<n; i++){
//         if(orta[i]==4){
//         printf("\n%d-talaba \n",i+1);
//         printf("ismi %s\n",arr[i].ism);
//          printf("yosh %d\n",arr[i].yosh);
//           printf("stipendiyasi %d\n",arr[i].stipendiya);
//            printf("GPA %.2f\n",orta[i]);
//         }
//     }
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

//     2 - masala.
// AEROPORT nomli struktura yarating uning elementlari(
//     samolyot turi,
//     uchish sanasi,
//     uchish_shaxri,
//     qo'nish shaxri,
//     uchish soati).
// Ushbu strukturani 5 ta ma'lumot bilan to'ldiring.
// Yoz oylarida uchadigan samolyotlar haqida ma'lumotni chiqaring.

// typedef struct aeroport
// {
//     char kompaniya_Nomi[50];
//     int kun, oy;
//     char uchish_shahri[50];
//     char qonish_shahri[50];
//     char uchish_soati[50];
// } aeroport;

// int main()

// {
//     aeroport arr[5];
//     for (int i = 0; i < 5; i++)
//     {
//         printf("avia kompaniya nomi..");
//         scanf("%s", arr[i].kompaniya_Nomi);
//         printf("uchish sanasi..");
//         scanf("%d", &arr[i].kun);
//         printf("uchish oyi..");
//         scanf("%d", &arr[i].oy);
//         printf("uchish shaxri..");
//         scanf("%s", arr[i].uchish_shahri);
//         printf("qonish shaxri..");
//         scanf("%s", arr[i].qonish_shahri);
//         printf("uchish soati..");
//         scanf("%s", arr[i].uchish_soati);
//     }
//     for (int i = 0; i < 5; i++)
//     {
//         if (arr[i].oy == 6 || arr[i].oy == 7 || arr[i].oy == 8)
//         {
//             printf("\n yozda uchadigan reyslar:\n", i + 1);

//             printf("avia kompaniya nomi..%s\n", arr[i].kompaniya_Nomi);

//             printf("uchish sanasi..%d\n", arr[i].kun);

//             printf("uchish oyi..%d\n", arr[i].oy);

//             printf("uchish shaxri..%s\n", arr[i].uchish_shahri);

//             printf("qonish shaxri..%s\n", arr[i].qonish_shahri);

//             printf("uchish soati..%s\n", arr[i].uchish_soati);
//         }
//     }
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// 3 masala

// AEROPORT nomli struktura yarating uning elementlari(
//     samolyot turi,
//     uchish sanasi,
//     uchish_shaxri,
//     qo'nish shaxri,
//     uchish soati).
// Ushbu strukturani 5 ta ma'lumot bilan to'ldiring.
// Uchish soati 2 va 3 oralig'idagi va qo'nish shaxri Toshkent bo'lgan samolyotlarni chiqaring

//    typedef struct aeroport{
//     char kompaniya_Nomi [50];
//     int kun,oy;
//     char uchish_shahri[50];
//     char qonish_shahri[50];
//     int uchish_soati;
// } aeroport;

// int main(){
//     aeroport arr[5];
//     for(int i=0; i<2; i++){
//         printf("avia kompaniya nomi..");
//         scanf("%s",arr[i].kompaniya_Nomi);
//         printf("uchish sanasi..");
//         scanf("%d",&arr[i].kun);
//         printf("uchish oyi..");
//         scanf("%d",&arr[i].oy);
//         printf("uchish shaxri..");
//         scanf("%s",arr[i].uchish_shahri);
//         printf("qonish shaxri..");
//         scanf("%s",arr[i].qonish_shahri);
//         printf("uchish soati..");
//         scanf("%d",&arr[i].uchish_soati);
//     }
//     for(int i=0; i<2; i++){
//         if(arr[i].uchish_soati>=2 && arr[i].uchish_soati<=3 && strcmp("Toshkent",arr[i].qonish_shahri)==0){
//               printf("\n reyslar:\n",i+1);

//         printf("avia kompaniya nomi..%s\n",arr[i].kompaniya_Nomi);

//         printf("uchish sanasi..%d\n",arr[i].kun);

//         printf("uchish oyi..%d\n",arr[i].oy);

//         printf("uchish shaxri..%s\n",arr[i].uchish_shahri);

//         printf("qonish shaxri..%s\n",arr[i].qonish_shahri);

//         printf("uchish soati..%d\n",arr[i].uchish_soati);

//         }

//     }

// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// // qoshimcha vazifa

// oquv markazga talabalar
// ismini yoshini
// oqish uchun qancha pul tolay olishini kiritadi
// va qaysi viloyatdan ekanligini kiritadi
// dasturni vazifasi
// 24 yoshdan kichkina va andijonlik oqquvchilarni chiqarib beradi

// ozim oylab topdim maslani

//     typedef struct talaba
//     {
//         char ism[50];
//         int yosh;
//         int narx;
//         char qayerdan[50];
//         char sohasi [50];
//     }talaba;
//     int main(){
//         int n;
//         printf("talabalar sonini kiriting...");
//         scanf("%d",&n);
//         talaba arr[n];
//         for(int i=0; i<n; i++){
//             printf("ism kiriting...");
//             scanf("%s",arr[i].ism);
//             printf("yoshni kiriting...");
//             scanf("%d",&arr[i].yosh);
//             printf("narxni kiriting...");
//             scanf("%d",&arr[i].narx);
//             printf("viloyat kiriting...");
//             scanf("%s",arr[i].qayerdan);
//             printf("sohasini kiriting");
//             scanf("%s",arr[i].sohasi);
//         }

//         for(int i=0; i<n; i++){
//             if(arr[i].yosh<=24 && strcmp("Andijon",arr[i].qayerdan)==0){
//                 printf("\nBiz uchun mos talaba.\n");
//             printf("ismi %s\n",arr[i].ism);
//             printf("yoshi %d\n",arr[i].yosh);
//             printf("narxi %d\n",arr[i].narx);
//             printf("viloyati %s\n",arr[i].qayerdan);
//             printf("sohasi %s\n",arr[i].sohasi);
//             }

//        }
//    }
