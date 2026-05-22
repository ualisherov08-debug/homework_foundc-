#include <stdio.h>
int main()
{
    //     int n;
    //     printf("n kirgizing: ");
    //     scanf("%d", &n);
    //     int i = 97;
    //     while (i < 'a' + n)
    //     {
    //         for (int j = 'a'; j <= i; j++)
    //         {
    //             printf("%c ", j);
    //         }
    //         i++;
    //         printf("\n");
    //     }
    //     return 0;

    // int sum=500;
    // int jami =100,pencil=1,pen=10,L=50;
    // for(int ruchka=1;ruchka<=50;ruchka++){
    //     for(int qalam;qalam<=100;qalam++){
    //         for(int lineyka;lineyka<=10;lineyka++){
    //             if(ruchka+qalam+lineyka==jami&&qalam*pencil+ruchka*pen+lineyka*L)
    //             printf("qalam=%d ,ruchka=%d ,lineyka=%d",qalam,ruchka,lineyka);
    //             {
    //             }
    //         }
    //     }
    // }

    // 1 fan n kvadratigacha chiqarish
    // int n ;
    // printf("n>>>=");
    // scanf("%d",&n);
    // int k=1;
    // for(int i=1 ; i<=n ; i++){
    //     for(int j=1 ; j<=n; j++){
    //         printf("%4d",k++);
    //     }
    //     printf("\n\n");
    // }
    // return 0;

    //   int n;
    //   printf("n = ");
    //   scanf("%d",&n);
    //   for (int i = 1; i <= n; i ++)
    //   {
    //     for (int j = 1; j <= n; j ++)
    //     {
    //       if (i<=j && i + j >= n + 1 || i==1 || j==1 || i==n || j==n )
    //         printf("* ");
    //       else
    //         printf("  ");
    //     }
    //     printf("\n");
    //   }
    //   return 0;

    // uyga vazifa 1 masala
    //  Butun n sonni foydalanuvchi kiritadi. Quyidagi ko'rinishda &lardan iborat n×n kvadratni ekranga chiqaring.
    // n=4
    //  & & & &
    //  & & & &
    //  & & & &
    //  & & & &

    // int n;
    // printf("n>>>=");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {

    //         printf(" & ");
    //     }
    //     printf("\n");
    // }

    // uyga vazifa 2 masala

    // Foydalanuvchidan n oling. Har bir qatorida kamayib boradigan yulduzchalar bilan to'g’ri burchakli uchburchak chizing.
    // n = 4
    // * * * *
    // * * *
    // * *
    // *

    // int n;
    // printf("n>>>=");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (i <= j)
    //         {
    //             printf(" * ");
    //         }
    //     }
    //     printf("\n");
    // }

    // uyga vazifa 3 masala

    // Foydalanuvchi n kiritadi. Har bir qatorida qator raqami chiqsin.
    // n = 3
    // 1 1 1
    // 2 2 2
    // 3 3 3

    // int n;
    // printf("n >>> =");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         printf("%4d", i);
    //     }
    //     printf("\n");
    // }

    // uyga vazifa 4 masala
    // n×n o‘lchamdagi kvadratning faqat asosiy diagonalidagi elementlarini chiqarish.
    // n = 4
    // *
    //   *
    //     *
    //       *

    // int n;
    // printf("n >>> =");
    // scanf("%d", &n);
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         if (i == j)
    //         {
    //             printf("*");
    //         }
    //         else
    //         {
    //             printf("  ");
    //         }
    //     }
    //     printf("\n");
    // }



    // uyga vazifa 5 masala
    // 1 dan 10 gacha bo‘lgan karra jadvalini jadval ko‘rinishida chiqaruvchi dastur tuzing.

    // int n = 10;

    // for(int i = 1; i <= n; i++) {
    //     for(int j = 1; j <= n; j++) {
    //         printf("%4d", i * j);
    //     }
    //     printf("\n");
    // }



    //qoshimcha vazifa 1

    //### **. Oddiy Kvadrat Yulduzchalar**

// Shart:** `n` qiymati kiritilganda `n x n` o‘lchamli yulduzchalar kvadrati chizing.

// * * * * *
// * * * * *
// * * * * *
// * * * * *
// * * * * *


    // int n;
    // printf("n>>>=");
    // scanf("%d",&n);
    // for(int i=1 ; i<= n; i++)
    // {
    //     for(int j=1; j<=n; j++)
    //     {
    //         printf(" * ");
    //     }
    //     printf("\n");
    // }


    //qoshimcha vazifa 2
//     Har bir qatorda bir xil raqam chiqsin
// 0 0 0 0
// 1 1 1 1
// 2 2 2 2
// 3 3 3 3


    // int n;
    // printf("n>>>=");
    // scanf("%d",&n);
    // for(int i = 0; i <= n; i++)
    // {
    //     for(int j = 0; j <= n; j++)
    //     {
    //         printf("%4d",i);
    //     }
    //     printf("\n");
    // }


    //qoshimcha vazifa 3
// Har bir qator ustun raqamlari bilan chiqsin.
// n = 4
// 0 1 2 3
// 0 1 2 3
// 0 1 2 3
// 0 1 2 3


    // int n;
    // printf("N>>>=");
    // scanf("%d",&n);
    // for(int i = 0; i < n; i++)
    // {
    //     for(int j = 0; j < n; j++)
    //     {
    //         printf("%3d",j);
    //     }
    //     printf("\n");
    // }


    // qoshimcha vazzifa 4
    // Har bir qator `A`, `B`, `C` kabi harflar bilan chizilsin.
// n = 3
// A A A
// B B B
// C C C


    // int n;
    // printf("N>>>=");
    // scanf("%d",&n);
    // for(int i = 0; i < n; i++)
    // {
    //     char harf='A'+i;
    //     for(int j = 0; j < n; j++)
    //     {
    //         printf("%2c",harf);
    //     }
    //     printf("\n");
    // }


    //qoshimcha vazifa 5
    //  Faqat chetlari yulduz bilan, ichki qismi bo‘sh bo‘lsin.
    // n = 5
    // * * * * *
    // *       *
    // *       *
    // *       *
    // * * * * *

    // int n;
    // printf("N>>>=");
    // scanf("%d",&n);
    //  for(int i = 1; i <= n; i++) 
    // {
    //     for(int j = 1; j <= n; j++) 
    //     {
    //         if(i == 1 || i == n || j == 1 || j == n)
    //          {
    //             printf("* ");
    //         } 
    //             else
    //         {
    //             printf("  ");
    //         }
    //     }
    //             printf("\n");
    // }

    // return 0;


    //qoshimcha vazifa 6
    //  Diagonallari Yulduzchalar
// Kvadratning faqat diagonallari yulduzchalar bilan chizilsin.

// *       *
//   *   *
//     *
//   *   *
// *       *


    // int n;
    // printf("N>>>=");
    // scanf("%d",&n);
    //     for(int i = 1; i <= n; i++)
    //     {
    //         for(int j = 1; j <= n; j++)
    //         {
    //             if(i == j || i + j == n+1)
    //             {
    //                 printf("* ");
    //             }
    //             else
    //             {
    //                 printf("  ");
    //             }
    //         }
    //             printf("\n");
    //     }


    //qoshimcha vazifa 7
    //Teskari Harfli Kvadrat
// Har bir qator teskari tartibda harflardan iborat bo‘lsin.
// n = 3
// C C C
// B B B
// A A A

    // int n;
    // printf("N>>>=");
    // scanf("%d",&n);
    //     for(int i = 0; i < n; i++)
    //     {
    //         char harp = 'A' + (n - 1 - i);
    //             for (int j = 0; j< n; j++)
    //             {
    //                 printf("%3c",harp);
    //             }
    //                 printf("\n");
    //     }




    // qoshimcha vazifa 8
// Ketma-Ket Sonli Kvadrat
// 1 dan boshlab ketma-ket sonlar kvadrati hosil bo‘lsin.
// n = 3
// 1 2 3
// 4 5 6
// 7 8 9



    // int n;
    // printf("N>>>=");
    // scanf("%d",&n);
    // int m=1;
    //     for(int i = 1; i <= n; i++)
    //     {
    //         for(int j = 1; j <= n; j ++){
    //             printf("%4d",m);
    //             m++;
    //         }
    //         printf("\n");
    //     }




    // qoshimcha vazifa 9

    // Foydalanuvchi 5 kiritsa, rasmdagi natija chiqsin.
    // Tuzilgan sonni 6,7,8 va boshqa sonlar kiritib ham tekshirib kor
    

    // int n;
    // printf("N>>>>=");
    // scanf("%d",&n);
    //     for(int i = 1; i <= n; i++)
    //     {
    //         for (int j = 1; j <= n; j++)
    //         {
    //             if(i>=j)
    //             {
    //                 printf("* ");
    //             }
    //             else
    //             {
    //                 printf(" ");
    //             }
    //         }
    //                 printf("\n")
    //     }



    // // qoshimcha vazifa 10
    // Foydalanuvchi 5 kiritsa, rasmdagi natija chiqsin.
    // Tuzilgan sonni 6,7,8 va boshqa sonlar kiritib ham tekshirib ko'ring


    // int n;
    // printf("N>>>>=");
    // scanf("%d",&n);

    //     for(int i = 1; i <= n; i++)
    //     {
    //         for(int j = 1; j <= n; j++)
    //         {
    //             if(i>=j)
    //             {
    //                 printf("%d ",j);
    //             }
    //             else
    //             {
    //                 printf(" ");
    //             }
    //         }
    //                 printf("\n");
    //     }




    // //qoshimcha vazifa 11
    // Foydalanuvchi 5 kiritsa, rasmdagi natija chiqsin.
    // Tuzilgan sonni 6,7,8 va boshqa sonlar kiritib ham tekshirib ko'r

    //  int n;
    // printf("N>>>>=");
    // scanf("%d",&n);

    //     for(int i = 1; i <= n; i++)
    //     {
    //         for(int j = 1; j <= n; j++)
    //         {
    //             if(i>=j)
    //             {
    //                 printf("%d ",i);
    //             }
    //             else
    //             {
    //                 printf(" ");
    //             }
    //         }
    //                 printf("\n");
    //     }
}
