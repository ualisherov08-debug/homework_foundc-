#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

// typedef struct student
// {
//     char ism [50];
//     int yosh;
//     int baho1;
//     int baho2;
//     int baho3;
// }talaba;

// int main()
// {
// FILE *f = fopen("room.txt", "w");
// FILE *f1 = fopen("musbat.txt", "w");
// FILE *f2 = fopen("manfiy.txt", "w");
// FILE *f3 = fopen("kichik.txt", "w");
// FILE *f4 = fopen("katta.txt", "w");
// FILE *f5 = fopen("unli.txt", "w");
// FILE *f6 = fopen("undosh.txt", "w");
// FILE *f7 = fopen("raqam.txt", "w");

// int a,b;
// printf("ikkita son kiriting: ");
// scanf("%d %d",&a,&b);
// fprintf(f,"%d+%d=%d\n",a,b,a+b);

// fprintf(f,"%d-%d=%d\n",a,b,a-b);

// fprintf(f,"%d*%d=%d\n",a,b,a*b);

// fprintf(f,"%d/%d=%d\n",a,b,a/b);

// ..................................................................

// int n;
// printf("nechta son kiritmoqchisiz...");
// scanf("%d",&n);
// int arr[n];
// for(int i=0; i<n; i++){
//     printf("%d chi sonni kiriting..",i+1);
//     scanf("%d",&arr[i]);
// }
// for(int i=0; i<n; i++){
//     if(arr[i]>0){
//         fprintf(f1, "%d ",arr[i]);
//     }else{
//         fprintf(f2,"%d ",arr[i]);
//     }
// }

// ......................................................................

// char matn[100];
// printf("matn kiriting: ");
// scanf("%[^\n]",matn);
// for(int i=0; matn[i]; i++){
//     if(islower(matn[i])){
//         fprintf(f3, "%c", matn[i]);
//     }else if(isupper(matn[i])){
//         fprintf(f4,"%c",matn[i]);
//     }
// }

// ........................................................

//     char matn[100];
//     printf("matn kiriting: ");
//     scanf("%[^\n]", matn);
//     for (int i = 0; matn[i]; i++)
//     {
//         if (isdigit(matn[i]))
//         {
//             fprintf(f7, "%c", matn[i]);
//         }
//         if (isalpha(matn[i]))
//         {
//             matn[i] = tolower(matn[i]);
//             if (matn[i] == 'a' || matn[i] == 'o' || matn[i] == 'u' || matn[i] == 'i' || matn[i] == 'e')
//             {
//                 fprintf(f5, "%c", matn[i]);
//             }
//             else
//             {
//                 fprintf(f6, "%c", matn[i]);
//             }
//         }
//     }
//     fclose(f5);
//     fclose(f6);
//     fclose(f7);

// // .........................................................................................
// int n;
// printf("necta son kiritasiz: ");
// scanf("%d",&n);
// talaba arr[n];
// for(int i=0; i<n; i++){
// printf("ismingizni kiriting..");
// scanf("%s",arr[i].ism);

// printf("yoshingizni  kiriting..");
// scanf("%d",&arr[i].yosh);

// printf("1 fan baho kiriting..");
// scanf("%d",&arr[i].baho1);

// printf("2 fan baho  kiriting..");
// scanf("%d",&arr[i].baho2);

// printf("3 fan baho  kiriting..");
// scanf("%d",&arr[i].baho3);
// }

// FILE *student=fopen("student.txt","w");
// for(int i=0; i<n; i++){
// fprintf(student,"%s\n",arr[i].ism);
// fprintf(student,"%d\n",arr[i].yosh);
// fprintf(student,"%d\n",arr[i].baho1);
// fprintf(student,"%d\n",arr[i].baho2);
// fprintf(student,"%d\n",arr[i].baho3);
// }

// fclose(student);

// FILE *talaba=fopen("student.txt","r");
// char ism[50];
// int yosh, b1, b2, b3;
// while(fscanf(talaba, "%s %d %d %d %d", ism, &yosh, &b1, &b2, &b3) != EOF){
//     float avg = (b1 + b2 + b3) / 3.0;
//     printf("%s %d Ortacha: %g\n", ism, yosh, avg);
// }

// fclose(talaba);

// } TEPADAGI INT MAINNI OXIRI>>>>>>>>>>>>>>>>>>.............

// typedef struct produkt
// {
//     char nomi [50];
//     int narx;
//     int son;
// }produkt;

// int main (){
//     int n;
//     printf("nechta son kiritmoqchisiz: ");
//     scanf("%d",&n);
//     produkt arr[n];
//     for(int i=0; i<n; i++){
//         printf("mahsulot noomni kiriting: ");
//         scanf("%s",arr[i].nomi);
//         printf("mahsulot narxi kiriting: ");
//         scanf("%d",&arr[i].narx);
//         printf("mahsulot sonni kiriting: ");
//         scanf("%d",&arr[i].son);
//     }

//     FILE *f=fopen("products.txt","w");
//     for(int i=0; i<n; i++){
//         fprintf(f,"%s %d %d\n",arr[i].nomi,arr[i].narx,arr[i].son);
//     }
//     fclose(f);
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
// ............................................................................
// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// uyga vazifa 1 masala

int main()
{
    FILE *yoz = fopen("text.txt", "w");
    char satr[1000];
    printf("matn kiriting: ");
    scanf("%[^\n]", satr);
    for (int i = 0; satr[i]; i++)
    {

        fprintf(yoz, "%c", satr[i]);
    }
    fclose(yoz);

    //     FILE *f = fopen("text.txt", "r");
    //     FILE *toq = fopen("toq.txt", "w");
    //     FILE *juft = fopen("juft.txt", "w");

    //     char str[1000];
    //     int count = 1;

    //     while ((fscanf(f,"%s",str))!=EOF) {
    //         if (count % 2 == 1) {
    //             fputs(str, toq);
    //         } else {
    //             fputs(str, juft);
    //         }
    //         count++;
    //     }

    //     fclose(f);
    //     fclose(toq);
    //     fclose(juft);
    // }

    //>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // 2 masala
    //  FILE *f = fopen("text.txt", "r");

    //     char str[100], max[100];
    //     int maxLen = 0;

    //     while (fscanf(f, "%s", str) != EOF) {
    //         int len = strlen(str);
    //         if (len > maxLen) {
    //             maxLen = len;
    //             strcpy(max, str);
    //         }
    //     }

    //     printf("Eng katta soz: %s\n", max);

    //     fclose(f);
    // }

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // 3 masala

    // FILE *f = fopen("text.txt", "r");
    // FILE *f1 = fopen("reverse.txt", "w");

    // char str[100];
    // fscanf(f,"%[^\n]",str);

    // int len = strlen(str);
    // for (int i = len - 1; i >= 0; i--) {
    //     fprintf(f1, "%c", str[i]);
    // }

    // fclose(f);
    // fclose(f1);

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // 4 masala

    FILE *f = fopen("text.txt", "r");
    FILE *f1 = fopen("Text1.txt", "w");
    FILE *f2 = fopen("Text2.txt", "w");

    char harf;

    while (fscanf(f, "%c", &harf) != EOF)
    {
        if ((harf >= 'A' && harf <= 'Z') || (harf >= 'a' && harf <= 'z'))
        {
            if (harf == 'a' || harf == 'e' || harf == 'i' || harf == 'o' || harf == 'u' ||
                harf == 'A' || harf == 'E' || harf == 'I' || harf == 'O' || harf == 'U')
            {
                fprintf(f1, "%c", harf);
            }
            else
            {
                fprintf(f2, "%c", harf);
            }
        }
    }

    fclose(f);
    fclose(f1);
    fclose(f2);
}
