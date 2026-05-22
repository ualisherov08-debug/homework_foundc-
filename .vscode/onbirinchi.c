#include <stdio.h>
#include "lib.h"
#include <stdlib.h>
#include <time.h>
int main()
{
    // int n;
    // printf("qiymat kiriting: ");
    // scanf("%d",&n);
    // int arr[n][n];
    // int kopaytma=1;
    // ScanMultiArr(n,n,arr);
    // for(int i=0; i<n;i++){
    //     for(int x=0; x<n;x++){
    //         if(arr[i][x]%2!=0){

    //             kopaytma=kopaytma*arr[i][x];
    //         }
    //     }
    // }
    //             printf("%d",kopaytma);

    // int n;
    // printf("qiymat kiriting: ");
    // scanf("%d",&n);
    // int arr[n][n];
    // int juft=0,toq=0;
    // ScanMultiArr(n,n,arr);
    // for(int i=0; i<n;i++){
    //     for(int x=0;x<n;x++){
    //         if(arr[i][x]%2==0){
    //             juft++;
    //         }else{
    //             toq++;
    //         }
    //     }
    // }
    // printf("juft >>> %d \n",juft);
    //  printf("toq >>> %d \n",toq);

    //   int n,m;
    // printf("qiymat kiriting: ");
    // scanf("%d",&n);
    //  printf("qiymat kiriting: ");
    // scanf("%d",&m);
    // int arr[n][m];
    // int musbat=0,manfiy=0;
    // ScanMultiArr(n,m,arr);
    // for(int i=0; i<n;i++){
    //     for(int x=0;x<m;x++){
    //         if(arr[i][x]>0){
    //             musbat = musbat + arr[i][x];
    //         }else{
    //             manfiy=manfiy+arr[i][x];
    //         }
    //     }

    // }
    // printf("manfiy >> %d \n",manfiy);
    // printf("musbat >> %d \n",musbat);

    // int n;
    // printf("qiymat kiriting: ");
    // scanf("%d",&n);
    // int arr[n][n];
    // int engkattason = arr[0][0];
    // ScanMultiArr(n,n,arr);
    // for(int i=0; i<n; i++){
    //     for(int x=0; x<n; x++){
    //         if(engkattason<arr[i][x]){
    //             engkattason=arr[i][x];
    //         }
    //     }
    // }
    // printf("%d ",engkattason);

    // int n,m;
    // printf("qiymat kiriting: ");
    // scanf("%d",&n);
    //  printf("qiymat kiriting: ");
    // scanf("%d",&m);

    // int arr[n][m];
    //  ScanMultiArr(n,m,arr);
    //  for(int i=0; i<n;i++){
    //     int y1=0;
    //     for(int x=0; x<m; x++){
    //         y1 += arr[i][x];
    //     }
    //     printf("%d\n",y1);
    //  }

    //     int n;
    //     printf("qiymat kiriting: ");
    //     scanf("%d",&n);
    //     int arr[n][n];
    //     ScanMultiArr(n,n,arr);
    //      for(int i=0; i<n;i++){
    //         for(int x=0; x<n; x++){
    //         if(i==x){
    //                    printf(" * ");
    //                }else{
    //                    printf("%d ",arr[i][x]);
    //                }
    //         }
    //         puts(" ");
    // }

    //     int n,m;
    // printf("qiymat kiriting: ");
    // scanf("%d",&n);
    //  printf("qiymat kiriting: ");
    // scanf("%d",&m);

    // int arr[n][m];
    //  ScanMultiArr(n,m,arr);
    //  for(int i=0; i<n; i++){
    //     for(int x=0; x<n; x++){
    //         if(i%2!=0){
    //             printf("%d ",arr[i][x]);
    //         }
    //     }
    //  }

    // int arr[7][4];
    // srand(time(0));
    // for(int i=0; i<7;i++){
    //     for(int x=0; x<4; x++){
    //         arr[i][x]=rand()%100;
    //     }
    // }
    // printf("massivlar \n");
    // for(int i=0;i<7; i++){
    //     for(int x=0; x<4; x++){
    //             printf("%d ",arr[i][x]);
    //         }
    //         puts(" ");
    // }
    //     printf("juf ustundagi massivlar \n");
    // for(int i=0;i<7; i++){
    //     for(int x=0; x<4; x++){
    //         if(i%2==0){
    //             printf("%d ",arr[i][x]);
    //         }
    //     }

    //     puts(" ");
    // }

    //     int n;
    //     printf("son kiriting: ");
    //     scanf("%d",&n);
    //     int arr[n][n];
    //     ScanMultiArr(n,n,arr);
    //     for(int i=0; i<n; i++){

    //         int max1=arr[i][0];
    //         for(int x=0; x<n; x++){
    //             if(max1<arr[i][x]){
    //             max1=arr[i][x];
    //             }
    //         }
    //         printf("\n%d >>> qator >>>  %d ",i+1,max1);
    //     }
    // }

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>..

    // uyga vazifla
    // 1 masala

    // n ta uzunlikdagi 2d Array "sparse" yoki yo'qligini aniqlang.
    // Sparse arrayida 0 lar soni oddiy sonlarga qaraganda ko'proq bo'ladi,
    // agar oddiy sonlar va 0 lar soni teng bo'lsa ham u array "sparce" array hisoblanmayd

    // int n;
    // int oddiyson = 0;
    // int nullson = 0;
    // printf("sonni kiriting: ");
    // scanf("%d", &n);
    // int arr[n][n];
    // ScanMultiArr(n, n, arr);
    // for (int i = 0; i < n; i++)
    // {
    //     for (int x = 0; x < n; x++)
    //     {
    //         if (arr[i][x] == 0)
    //         {
    //             nullson++;
    //         }
    //         else
    //         {
    //             oddiyson++;
    //         }
    //     }
    // }
    // if (nullson > oddiyson)
    // {
    //     printf("sparse");
    // }
    // else
    // {
    //     printf("not sparse");
    // }
    // return 0;


    // 2 masala

// NxN li arrayni diogonal va teskari diogonallarida joylashgan sonlarning yeg'indisini aniqlang


    // int n;
    // int diagonal=0;
    // int teskard=0;
    // printf("son kiriting: ");
    // scanf("%d",&n);
    // int arr[n][n];
    // ScanMultiArr(n,n,arr);
    // for(int i=0; i<n; i++){
    //     for(int x=0; x<n; x++){
    //         if(i==x){
    //             diagonal+=arr[i][x];
    //         }
    //         else if(i+x==n-1){
    //             teskard+=arr[i][x];
    //         }
    //     }
    // }
    // printf("diagonal yigindisi >> %d\n",diagonal);
    // printf("teskari diagonal yigindisi >> %d\n",teskard);


    // 3 masala
    //NxN li arrayning katta va kichik qiymatlarini almashtirib qo'ying.
    
    // int n;
    // printf("sonni kiriting: ");
    // scanf("%d",&n);
    // int arr[n][n];
    // int max=arr[0][0];
    // int min=arr[0][0];
    // int max1=0,min1=0,max2=0,min2=0;
    // ScanMultiArr(n,n,arr);
    // for(int i=0; i<n; i++){
    //     for(int x=0; x<n; x++){
    //         if(arr[i][x]>max){
    //             max=arr[i][x];
    //             max1=i;
    //             max2=x;
    //         }
    //         if(arr[i][x]<min){
    //             min=arr[i][x];
    //             min1=i;
    //             min2=x;
    //         }
    //     }
    // }
    // int jam=arr[max1][max2];
    // arr[max1][max2]=arr[min1][min2];
    // arr[min1][min2]=jam;
    // printf("natija \n");
    // for(int i=0; i<n; i++){
    //     for(int x=0; x<n; x++){
    //         printf("%d ",arr[i][x]);
    //     }
    //     puts(" ");
    // }
    // return 0;


    // qqoshimcha vazifa 
    // NxN massivni elementlari musbat bolsa + manfiy bolsa- 0 bolsa 0 chiqsin 


    // int n;
    // printf("sonni kiriting: ");
    // scanf("%d",&n);
    // int arr[n][n];
    // ScanMultiArr(n,n,arr);
    // for(int i=0; i<n; i++){
    //     for(int x=0; x<n; x++){
    //         if(arr[i][x]>0){
    //             printf("+ ");
    //         }else if(arr[i][x]<0){
    //             printf("- ");
    //         }else{
    //             printf("0 ");
    //         }
    //     }
    //     puts(" ");
    // }


    // qoshimcha vazifa 
    // NxN massivni qatoridagi eng katta element chiqarish;
    
    // int n; 
    // printf("sonni kiriting: ");
    // scanf("%d",&n);
    // int arr[n][n];
    // ScanMultiArr(n,n,arr);
    // for(int i=0; i<n; i++){       
    //     int max=arr[i][0];
    //     for(int x=0; x<n; x++){
    //         if(arr[i][x]>max){
    //             max=arr[i][x];
    //         }
    //     }
    //     printf("%d qatorni eng katta massivi %d",i+1,max);
    //     puts(" ");
    // }


    // qoshimcha vazifa 
    // ikki mos massivlarni indexlardagi katta sonni uchinchi massivga 
    // bosh massivga toldirilsin 
    // funksiya orqali ishlansin


//     int n;
//     printf("sonni kiriting: ");
//     scanf("%d",&n);
//     int arr1[n][n];
//     ScanMultiArr(n,n,arr1);
//     printf("ikkinchi massivn kiriting: ");
//     int arr2[n][n];
//     ScanMultiArr(n,n,arr2);
//     int arr3[n][n];
//     katta_ol(n,arr1,arr2,arr3);
//     printf("natija \n");
//     for(int i=0; i<n; i++){
//         for(int x=0; x<n; x++){
//             printf("%d ",arr3[i][x]);
//         }
//         puts(" ");
//     }
// }
