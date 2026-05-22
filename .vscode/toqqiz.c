#include <stdio.h>
// int taqqosla(int arr[],int n){
//     int min=arr[0];
//     int max=arr[0];
//     for(int i=0; i<n; i++){
//         if(arr[i]>max){
//             max=arr[i];
//         }else{
//             min=arr[i];
//         }
//     }
//     return max,min;
// }


//     int main (){
//         int x;
//         printf("sonni kiriting: ");
//         scanf("%d",&x);

//         int arr[x];
//         for(int i=0; i<x;i++){
//             printf("%d-element: ",i+1);
//             scanf("%d",&arr[i]);
//         }
//         int natija=taqqosla(arr,x);
//         printf("%d ",natija);
//     }
// uyga vazifa 1 masalala
// n ta butun sonlardan iborat massiv beriladi.
//  Har bir element -10 dan 15 gacha bo‘lgan random sonlardan iborat.
//  Massivdagi eng kichik elementni qaytaruvchi funksiya yozilsin.

// int kichkina(int arr[], int n)
// {
//     int min = arr[0];
//     for (int i = 1; i < n; i++)
//     {
//         if (arr[i] < min)
//         {
//             min = arr[i];
//         }
//     }
//     return min;
// }

// int main()
// {
//     int n;
//     printf("n ni kiriting: ");
//     scanf("%d", &n);

//     int arr[n];

//     for (int i = 0; i < n; i++)
//     {
//         printf("%d-element: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     int natija = kichkina(arr, n);

//     printf("Eng kichik son: %d", natija);

// }

// // uyga vazifa 2 masala
// 10 ta butun sonlardan iborat massiv beriladi.
//  Har bir element -50 dan 50 gacha bo‘lgan random qiymatlardan iborat.
// Massivdagi toq sonlar 2 ga ko‘paytiriladi, juft sonlarga esa 2 qo‘shiladi.

// void kirit(int arr[], int n)
// {
//     for (int i=0; i<n;i++){
//         if(arr[i]%2==0){
//             arr[i]=arr[i]+2;
//             printf("%d ",arr[i]);
//         }else{
//             arr[i]=arr[i]*2;
//             printf("%d ",arr[i]);
//         }
//     }
// }

//     int main(){
//         int x;
//         printf("son kirgizzing: ");
//         scanf("%d",&x);
//         int arr[x];
//           for (int i = 0; i < x; i++)
//     {
//         printf("%d-element: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//         kirit(arr,x);
//     }

// uyga vazifa 3 masala
// n ta butun sonlardan iborat massiv beriladi.
//  Har bir son -12 dan 26 gacha bo‘lgan random qiymatlarga ega.
//  Musbat sonlar 1 ga, manfiy va 0 lar esa 0 ga aylantiriladi.

// void kirit(int arr[], int n)
// {
//     for (int i=0; i<n;i++){
//         if(arr[i]>0){
//             arr[i]=1;
//             printf("%d ",arr[i]);
//         }else{
//             arr[i]=0;
//             printf("%d ",arr[i]);
//         }
//     }
// }
//     int main(){
//         int x;
//         printf("son kirgizzing: ");
//         scanf("%d",&x);
//         int arr[x];
//           for (int i = 0; i < x; i++)
//     {
//         printf("%d-element: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//         kirit(arr,x);
//     }

// uyga vazifa 4 masal
// n ta butun sonlardan iborat massiv beriladi.
//  Har bir son -15 dan 8 gacha bo‘lgan random qiymatlarga ega.
//  Massiv o’ngga 1 ta elementga siljitiladi, birinchi element oxiriga o‘tadi.

// void kirit(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         printf("%d ", arr[i]);
//     }
// }

// void yonbosh(int arr[], int n)
// {
//     int c = arr[n - 1];
//     for (int i = n - 1; i > 0; i--)
//     {
//         arr[i] = arr[i - 1];
//     }
//     arr[0] = c;
// }

// int main()
// {
//     int x;
//     printf("sonni kiriting: ");
//     scanf("%d", &x);

//     int arr[x];

//     for (int i = 0; i < x; i++)
//     {
//         printf("%d-element: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//     yonbosh(arr, x);
//     kirit(arr, x);
// }

// uyga vazifa 5 masala

// Massiv beriladi. Har bir element 1 dan 20 gacha bo‘lgan random butun son.
//  Agar har bir juft indeksda juft son va har bir toq indeksda toq son bo‘lsa, massiv "maxsus" hisoblanadi.
//  Shunda true qaytariladi, aks holda false.

// int kirit(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         if (i % 2 == 0)
//         {
//             if (arr[i] % 2 != 0)
//             {
//                 return 0;
//             }
//         }
//         else
//         {
//             if (arr[i] % 2 == 0)
//             {
//                 return 0;
//             }
//         }
//     }
//     return 1;
// }

// int main()
// {
//     int x;
//     printf("son kiriting: ");
//     scanf("%d", &x);

//     int arr[x];
//     for (int i = 0; i < x; i++)
//     {
//         printf("%d - element: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     for (int i = 0; i < x; i++)
//     {
//         printf("%d ", arr[i]);
//     }
//     if (kirit(arr, x))
//     {
//         printf("\ntrue");
//     }
//     else
//     {
//         printf("\nfalse");
//     }
// }

// uyga vazifa 6 masala
// 10 ta butun sonlardan iborat massiv beriladi.
//  bir element -100 dan 100 gacha bo‘lgan random son.
//  Massivdagi ikkinchi eng katta qiymat aniqlanadi.

// int main()
// {
//     int arr[10];
//     for (int i = 0; i < 10; i++)
//     {
//         printf("%d - element: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//     int max1 = arr[0];
//     int max2 = arr[0];
//     for (int i = 0; i < 10; i++)
//     {
//         if (arr[i] > max1)
//         {
//             max1 = arr[i];
//         }
//     }
//     for (int i = 0; i < 10; i++)
//     {
//         if (arr[i] > max2 && arr[i] < max1)
//         {
//             max2 = arr[i];
//         }
//     }
//     printf("%d", max2);
// }

// uyga vazifa 7 masala

// n ta butun sonlardan iborat massiv beriladi.
//  Har bir element -50 dan 50 gacha bo‘lgan random qiymatlarga ega.
//  Massivdagi eng kichik qiymatdan oldin nechta son borligi aniqlanadi.

// int main()
// {
//     int x;
//     printf("son kiriting: ");
//     scanf("%d", &x);
//     int arr[x];
//     for (int i = 0; i < x; i++)
//     {
//         printf("%d-elementlar: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//     int min = arr[0];
//     int son = 0;

//     for (int i = 0; i < x; i++)
//     {
//         if (arr[i] < min)
//         {
//             min = arr[i];
//             son = i;
//         }
//     }
//     printf("mindan oldin %d son bor", son);
// }


// uyga vazifa 8 masala


// n ta elementdan iborat massiv beriladi. 
// Har bir son `-100` dan `100` gacha bo‘lgan random qiymatga ega.
//  Massivdagi eng katta va eng kichik elementlardan qaysi biri oldin kelishini aniqlang.



// void kirit(int arr[],int n){
//     int max=arr[0];
//     int min=arr[0];
//     int index1=0;
//     int index2=0;
//     for(int i=0; i<n; i++){
//         if(arr[i]>max){
//             max=arr[i];
//             index1=i;
//         }
//         if(arr[i]<min){
//             min=arr[i];
//             index2=i;
//         }
//     }
//     if(index2>index1){
//         printf("kattasi kichkinadan birinchi kelgan");
//     }else if(index1>index2){
//         printf("kichkinasi kattasidan birinchi kelgan");
//     }else{
//         printf("ikkalasi bir xil");
//     }
// }

//     int main (){
//         int x;
//         printf("son kiriting: ");
//         scanf("%d",&x);
//         int arr[x];
//         for(int i=0; i<x;i++){
//             printf("%d  element: ",i+1);
//             scanf("%d",&arr[i]);
//         }
//         kirit(arr,x);
//     }

// uyga vazifa 9 masalaa
// n ta elementdan iborat massiv beriladi. Har bir son -50 dan 50 gacha random qiymatga ega. 
// Funksiya quyidagilarni hisoblab chiqaradi: nechta manfiy, nechta musbat, nechta toq, nechta juft son bor.


// void xarxil(int arr[],int n){
//     int manfiy=0,musbat=0,toq=0,juft=0;
//     for(int i=0; i<n; i++){
//         if(arr[i]<0){
//             manfiy++;
//         }
//         if(arr[i]>0){           
//             musbat++;
//         }
      
//         if(arr[i]%2==0){
//             juft++;
//         }
//         if(arr[i]%2!=0){
//             toq++;
//         }
//     }
//     printf("manfiy >>%d musbat >>%d juft >>%d toq >>%d ",manfiy,musbat,juft,toq);
// }


//     int main (){
//         int x;
//         printf("sonni kiriting: ");
//         scanf("%d",&x);
//         int arr[x];
//         for(int i=0; i<x; i++){
//             printf("%d - element: ",i+1);
//             scanf("%d",&arr[i]);
//         }
//         xarxil(arr,x);
//     }


// // uyga vazifa 10 masala
// n ta elementdan iborat massiv beriladi. 
// Har bir son -100 dan 100 gacha bo‘lgan random qiymatga ega. 
// Massivdagi eng kichik musbat son topilsin. Agar musbat son mavjud bo‘lmasa, "Musbat son yo‘q" chiqsin.

    // int  topish(int arr[],int n){
    //     int min=101;
    //     int top=0;
    //     for(int i=0; i<n; i++){
    //         if(arr[i]>0 && arr[i]<min){
    //             min=arr[i];
    //             top=1;   
    //     }

    // }
    //     if(top==0){
    //         return -1;
    //     }
    //     return min;
    // }

    // int main(){
    //     int x;
    //     printf("son kiriting: ");
    //     scanf("%d",&x);
    //     int arr[x];
    //     for(int i =0; i<x; i++){
    //         printf("%d - elemnent: ",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    //     int natija = topish(arr,x);
    //     if(natija == -1){
    //         printf("musbat son yoq");
    //     }else{
    //         printf("eng kichigi %d ",natija);
    //     }
    // }




    // qoshimcha vazifa 1
    // 5 ta butun son berilgan. Massiv 1 dan 60 gacha random sonlar bilan to‘ldiriladi. Massivdagi eng katta element aniqlansin.


    // int engkatta(int arr[],int n){
    //     int max=arr[0];
    //     for(int i=0; i<n; i++){
    //         if(arr[i]>max){
    //             max=arr[i];
    //         }
    //     }
    //     return max;
    // }

    // int main (){
    //     int x;
    //     printf("son kiriting: ");
    //     scanf("%d",&x);
    //     int arr[x];
    //     for(int i=0; i<x; i++){
    //         printf("%d-element: ",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    //     int natija = engkatta(arr,x);
    //     printf("eng katta element >>>> %d ",natija );
    // }






    // qoshimcha vazifa 2
    // Foydalanuvchi N ta elementdan iborat massiv kiritadi.
    //  Massiv -15 dan 25 gacha random sonlar bilan to‘ldiriladi. Massivdagi faqat musbat sonlar ekranga chiqariladi.



    // void musbat(int arr[],int n){
    //     for(int i=0; i<n; i++){
    //         if(arr[i]>=-15 && arr[i]<25){
    //         if(arr[i]>0){
    //             printf("%d ",arr[i]);
    //         }
        
    //     }
    //     }
    //     printf("notogri son kiritingiz:");
    // }
    // int main (){
    //     int x;
    //     printf("son kiriting: ");
    //     scanf("%d",&x);
    //     int arr[x];
    //     for(int i=0; i<x; i++){
    //         printf("%d-element: ",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    //     musbat(arr,x);
    // }







//     // qoshimcha vazifa 3
//  10 ta butun son va bitta x soni berilgan. 
//  Massiv 1 dan 10 gacha random sonlar bilan to‘ldiriladi. x soni massivda necha marta uchrashi aniqlansin.

//  int main(){
//      int count =0;
//     int arr[10];
//     printf("10 ta son kiriting: \n");
//     for(int i=0;i<10;i++){
//         printf("%d-element: ",i+1);
//         scanf("%d",&arr[i]);
//         }
//     int x;
//     printf("son kiriting: ");
//     scanf("%d",&x);
    
//     for(int i=1;i<=10;i++){
//         if(arr[i]==x){
//             count++;
//         }
//  }
//     printf("%d soni masivda %d marta kelgan",x,count);
// }



// qoshimcha vazifa 4
// Massiv 14 dan 35 gacha random sonlar bilan to‘ldiriladi. Faqat juft sonlar yoniga “+” belgisi qo‘yiladi.

    // void sarala(int arr[],int n){
    //     for(int i=0;i<n;i++){
    //             if(arr[i] % 2 == 0){
    //                 printf("%d+ ",arr[i]);
    //             }else{
    //                 printf("%d ",arr[i]);
    //         }
    //     }
    // }

    // int main(){
    //     int x;
    //     printf("son kiriting: ");
    //     scanf("%d",&x);
    //   int arr[x];
    //   for(int i=0;i<x;i++){
    //     printf("%d-element: ",i+1);
    //     scanf("%d",&arr[i]);
    //   }
    //   sarala(arr,x);

    // }


    // qoshimch vazifa 5
    //  10 ta butun son berilgan. Massiv 1 dan 30 gacha random sonlar bilan to‘ldiriladi.
    //  Juft sonlar 2 ga ko‘paytiriladi, toq sonlardan 2 ayiriladi.


    // void xarxil(int arr[],int n){
    //     for(int i=0; i<n; i++){
    //         if(arr[i]%2==0){
    //            arr[i]= arr[i]*2;
    //             printf("%d ",arr[i]);
    //         }
    //         if(arr[i]%2!=0){
    //             arr[i]=arr[i]-2;
    //             printf("%d ",arr[i]);
    //         }
    //     }
    // }
    
    // int main(){
    //     int x;
    //     printf("son kiriting: ");
    //     scanf("%d",&x);
    //     int arr[x];
    //     for(int i=0; i<x; i++){
    //         printf("%d-element: ",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    //     xarxil(arr,x);
    // }





//qoshimcha vazifa 6
//  Massiv elementlari chapga 1 ta elementga siljitilsin.

    // void siljit(int arr[],int n){
    //     int a=arr[0];
    //     for(int i=0; i<n; i++){
    //         arr[i]=arr[i+1];
    //     }
    //     arr[n-1]=a;
    // }

    // int main (){
    //     int x;
    //     printf("son kiriting: ");
    //     scanf("%d",&x);
    //     int arr[x];
    //     for(int i=0; i<x; i++){
    //         printf("%d-element: ",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    //     siljit(arr,x);
    //     for(int i=0; i<x; i++){
    //         printf("%d ",arr[i]);
    //     }
    // }



    // int scanfarr(int arr[],int n){
    //     for(int i=0; i<n; i++){
    //         printf("%d >>> element: ",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    // }


    // int main (){
    //     int x;
    //     int true=0;
    //     printf("son kiriitng: ");
    //     scanf("%d",&x);
    //     int arr[x];
    //     scanfarr(arr,x);
    //     for(int i=0; i<x;i++){
    //         if(arr[i]%2==0 && i%2==0 || arr[i]%2!=0 && i%2!=0){
        
    //             true=1;
    //         }else{
    //             true=0;
    //         }
    //     }
    //     if(true){
    //         printf("true");
    //     }else{
    //         printf("false");
    //     }
    //     return 0;
    // }












