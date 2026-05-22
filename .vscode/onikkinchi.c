#include <stdio.h>
#include <ctype.h>
#include "lib.h"
#include <string.h>
int main()
{
  // char arr[50];
  // int count = 0;
  // printf("matn kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i] >= 65 && arr[i] <= 90 || arr[i] >= 97 && arr[i] <= 122)
  //     {

  //         count++;
  //     }
  // }
  // printf("%d", count);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  // char arr[50];
  // int count = 0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i] >= 48 && arr[i] <= 57)
  //     {
  //         count++;
  //     }
  // }
  // printf("matndagi raqamlar sonni %d ", count);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  // char arr[50];
  // int count = 0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i] == '_')
  //     {
  //         count++;
  //     }
  // }
  // printf("matndagi probellar sonni %d ", count);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  //  char arr[50];
  // int count = 0;
  // int count1=0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i] >= 65 && arr[i] <= 90 || arr[i] >= 97 && arr[i] <= 122)
  //     {
  //         count++;
  //     }else if(arr[i] >= 48 && arr[i] <= 57){
  //         count1++;
  //     }
  // }
  // printf("matndagi  raqamlar sonni %d \n", count1);
  //  printf("matndagi  harflar sonni %d \n", count);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  //  char arr[50];
  // int count = 0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i]>=65 && arr[i]<=90)
  //     {
  //         count++;
  //     }
  // }
  // printf("matndagi barcha katta harflar sonni %d ", count);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  //  char arr[50];
  // int count = 0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i] >= 97 && arr[i] <= 122)
  //     {
  //         count++;
  //     }
  // }
  // printf("matndagi barcha kichik harflar sonni %d ", count);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  //  char arr[50];
  // char max =0;
  // char min=0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //   if(arr[i]>=65 && arr[i]<=90)
  //     {
  //         arr[i] +=32;
  //     }
  // }
  // printf("%s", arr);

  //>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  //      char arr[50];
  // char max =0;
  // char min=0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i] >= 97 && arr[i] <= 122)
  //     {
  //         arr[i] -= 32;
  //     }

  // }
  // printf("%s", arr);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  //      char arr[50];
  // char max =0;
  // char min=0;
  // printf("matni kiriting: ");
  // scanf("%s", arr);
  // for (int i = 0; arr[i]; i++)
  // {
  //     if (arr[i] >= 97 && arr[i] <= 122)
  //     {
  //         arr[i] -= 32;
  //     }
  //     else if(arr[i]>=65 && arr[i]<=90)
  //     {
  //         arr[i] +=32;
  //     }
  // }
  // printf("%s", arr);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
  // uyga vazifalar
  // 1 masala

  // char ism[50],familiya[50];
  // char ism_familiya[100]=" ";
  // int f_i =0;
  // printf("ismingizni kiriting: ");
  // scanf("%s", ism);
  // printf("familiyangizni kiriting: ");
  // scanf("%s", familiya);
  // for(int i=0; i<ism[i]; i++){
  //     ism_familiya[f_i] = toupper(ism[i]);
  //     f_i++;
  // }
  // ism_familiya [f_i] = ' ';
  // f_i++;

  // for(int i=0; i<familiya [i]; i++){
  //     ism_familiya [f_i]= toupper(familiya[i]);
  //     f_i++;
  // }
  // puts(ism_familiya);

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  // 2 masala

  // char satr[100];
  // int raqam = 0, harf = 0;
  // printf("matni kiriting: ");
  // scanf("%s", satr);
  // for (int i = 0; satr[i]!='\0'; i++)
  // {
  //   if (isdigit(satr[i]))
  //   {
  //     raqam++;
  //   }
  //   else if (isalpha(satr[i]))
  //   {
  //     harf++;
  //   }
  // }
  // printf("raqamlar son: %d\n", raqam);
  // printf("harflar son: %d\n", harf);
  // printf("natijalar: \n");
  // for (int i = 0; satr[i] !='\0'; i++)
  // {
  //   if (isdigit(satr[i]))
  //   {
  //     printf("%c-raqam\n", satr[i]);
  //   }
  //   else if (isalpha(satr[i]))
  //   {
  //     printf("%c-harf\n", satr[i]);
  //   }
  // }

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

  //  3 masala

  //   char satr[100];
  //   char kichik[100];
  //   char katta[100];
  //   int i, uz = 0;
  //   printf("matn kiriting: ");
  //   scanf("%[^\n]", satr);
  //   for (int i = 0; satr[i] != '\0'; i++)
  //   {
  //     kichik[i] = tolower(satr[i]);
  //     katta[i] = toupper(satr[i]);
  //     uz++;
  //   }
  //   kichik[i] = '\0';
  //   katta[i] - '\0';
  //   printf("kichik harf %s\n", kichik);
  //   printf("katta harf %s\n", katta);
  //   printf(" harflar uzunligi %d\n", uz);
  // }

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
  // 4 masala

  // char satr1[100], satr2[100], natija[200];
  // int i, x;
  // int uz1 = 0, uz2 = 0;
  // int teng = 1;

  // printf("Birinchi satrni kiriting: ");
  // scanf("%[^\n]", satr1);

  // getchar();

  // printf("Ikkinchi satrni kiriting: ");
  // scanf("%[^\n]", satr2);

  // for (i = 0; satr1[i] != '\0'; i++) {
  //     uz1++;
  // }

  // for (i = 0; satr2[i] != '\0'; i++) {
  //     uz2++;
  // }

  // if (uz1 == uz2) {
  //     for (i = 0; i < uz1; i++) {
  //         if (satr1[i] != satr2[i]) {
  //             teng = 0;
  //             break;
  //         }
  //     }
  // } else {
  //     teng = 0;
  // }

  // if (teng == 1) {
  //     x = 0;

  //     for (i = 0; satr1[i] != '\0'; i++) {
  //         natija[x++] = satr1[i];
  //     }

  //     natija[x++] = ' ';

  //     for (i = 0; satr2[i] != '\0'; i++) {
  //         natija[x++] = satr2[i];
  //     }

  //     natija[x] = '\0';

  //     printf("Birlashtirilgan natija %s\n", natija);
  // }
  // else {
  //     printf("Birlashtirishni mumkin emas\n");
  //     printf("Satr1 uzunligi %d\n", uz1);
  //     printf("Satr2 uzunligi %d\n", uz2);
  //     printf("Boshliq belgilar soni 1\n");
  // }

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
  // 5 masala

  //   char satr[100];
  //   printf("matni kiriting: ");
  //   scanf("%[^\n]", satr);
  //   for (int i = 0; satr[i]; i++)
  //   {
  //     if (satr[i] != ' ' && satr[i] != '\n')
  //     {
  //       char harf[2];
  //       harf[0] = toupper(satr[i]);
  //       harf[1] = '\0';
  //       puts(harf);
  //     }
  //   }
  // }

  // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
  // 6 masala

//     char satr[200];
//     int count[300] = {0};
//     printf("Matn kiriting: ");
//     scanf("%[^\n]", satr);
//     for(int i = 0; satr[i]; i++){
//         char c = tolower(satr[i]);
//         count[(int)c]++;
//     }
//     for(int i = 0; satr[i]; i++){
//         char c = tolower(satr[i]);

//         if(count[(int)c] > 0){ 
//             if(c == ' ')
//                 printf("Bo'shliq - %d marta\n", count[(int)c]);
//             else if(isalpha(c))
//                 printf("%c - %d marta\n", toupper(c), count[(int)c]);
//             else
//                 printf("%c - %d marta\n", c, count[(int)c]);

//             count[(int)c] = 0; 
//         }
//       }
// }