#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "lib.h"

int main()
{
    //     char arr[50];
    //     printf("matn kiriting: ");
    //     scanf("%s",arr);
    //     for(int i=0; arr[i]; i++){
    //         if(isdigit(arr[i])){
    //             arr[i]='*';
    //         }
    //     }
    //     printf("%s",arr);

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>..

    // char arr[50];
    // printf("soz kiriting: ");
    // scanf("%s",arr);
    // for(int i=0; arr[i]; i++){
    //     tolower(arr[i]);
    //     if(islower(arr[i])){
    //         arr[i]=toupper(arr[i]+1);
    //     }
    // }
    // printf("%s",arr);

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // char str[100];
    // char ch = '*';

    // printf("Gap kiriting: ");
    // scanf("%[^\n]", str);

    // for (int i = 0; str[i] != '\0'; i++) {
    //     if (str[i] == ' ')
    //         str[i] = ch;
    // }
    // puts(str);

    // return 0;

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // char str[100];
    // char new[100];
    // int j = 0;

    // printf("Gap kiriting: ");
    // scanf("%[^\n]", str);

    // for (int i = 0; str[i]; i++) {
    //     if (isalpha(str[i]))
    //         new[j++] = str[i];
    // }
    // puts(new);

    // return 0;

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // char str[500];
    // char uzumlik[500];
    // char soz[500];

    // int i = 0, x = 0, enguzun = 0;

    // printf("matn kiriting: ");
    // scanf("%[^\n]", str);

    // while (1) {
    //     if (str[i] != ' ' && str[i] != '\0') {
    //         soz[x++] = str[i];
    //     } else {
    //         soz[x] = '\0';

    //         if (strlen(soz) > enguzun) {
    //             enguzun = strlen(soz);
    //             strcpy(uzumlik, soz);
    //         }

    //         x = 0;
    //     }

    //     if (str[i] == '\0') {
    //         break;
    //     }

    //     i++;
    // }

    // printf("eng uzun soz >> %s\n", uzumlik);
    // printf("uzunligi >>> %d\n", enguzun);

    // return 0;

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
    //                             uyga vazifa
    // 1 masala

    // char str[500];
    // int harf=0,raqam=0,belgi=0;
    // printf("matn kiriting: ");
    // scanf("%[^\n]",str);
    // for(int i=0; str[i]; i++){
    //     if(isalpha(str[i])){
    //         harf++;
    //     }else if(isdigit(str[i])){
    //         raqam++;
    //     }else if(ispunct(str[i]) || str[i]==' '){
    //         belgi++;
    //     }
    // }
    // printf(" matndagi harflar soni >>> %d\n",harf);

    // printf(" matndagi raqamlar soni >>> %d\n",raqam);

    // printf(" matndagi belgilar soni >>> %d\n",belgi);

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // 2 masala

    // char username[50];
    // char password[50];
    // char el1[50] = "admin";
    // char el2[50] = "secret123";
    // printf("username kiriting: ");
    // scanf("%s", username);
    // printf("parolni kiriting: ");
    // scanf("%s", password);
    // if (strcmp(username, el1) == 0 && strcmp(password, el2) == 0)
    // {
    //     printf("Kirish muvaffiqaytli: ");
    // }
    // else
    // {
    //     printf("login yoki parol notog'ri: ");
    // }

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // 3 masala

    // char password [50];
    // printf("parolni kiriting: ");
    // scanf("%s",password);
    // int uzunlik = strlen(password);
    // int hasdigit= 0;
    // int hasupper=0;
    // for(int i=0; password[i]; i++){
    //     if(isdigit(password[i])){
    //         hasdigit=1;
    //     }
    //     if(isupper(password[i])){
    //         hasupper=1;
    //     }
    // }
    //   if (uzunlik < 8) {
    //     printf("Xatolik: Parol kamida 8 ta belgidan iborat bo'lishi kerak!\n");
    // }
    // else if (!hasdigit) {
    //     printf("Xatolik: Parolda kamida bitta raqam bo'lishi kerak!\n");
    // }
    // else if (!hasupper) {
    //     printf("Xatolik: Parolda kamida bitta katta harf bo'lishi kerak!\n");
    // }
    // else {
    //     printf("Parol tog'ri!\n");
    // }

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // 4 masala

    //     char correct[]="admin123";
    //     char enter[50];
    //     int urinish=0;
    //     const int maxurinish=3;
    //     while(urinish<maxurinish){
    //         printf("enter the password (urinishlar %d dan %d urinish):\n",maxurinish,urinish+1);
    //         scanf("%s",enter);

    //     if(strcmp(enter,correct)==0){
    //         printf("kirish muvaffiqaytli: \n");
    //         return 0;
    //     }
    //     else
    //     {
    //         urinish++;
    //         printf("xato password qaytadan harakat qiling: \n");

    //     }
    // }
    //     printf("sizning hisobingiz blocklandi: \n");


    // <>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
    // 5 masala

    // int n;
    // printf("nechta index kiritasiz: ");
    // scanf("%d", &n);
    // int arr[n];
    // printf("indexlarni kiriting: \n");
    // for (int i = 0; i < n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }
    // char str[100];
    // printf("soz kiriting: ");
    // scanf("%s", str);
    // int len = strlen(str);
    // printf("natija ");
    // for (int i = 0; i < n; i++)
    // {
    //     if (arr[i] >= 0 && arr[i] < len)
    //     {
    //         printf("%c", str[arr[i]]);
    //     }
    //     else
    //     {
    //         printf("?");
    //     }
    // }


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // 6 masala

    // char str[100];
    // printf("matn kiriting: ");
    // scanf("%s",str);
    // printf("natija : \n");
    // for(int i=0; str[i]; i++){
    //     char c=str[i];
    //     if(strchr("qwertyuiop",c)){
    //         printf("Tab ");
    //     }else if(strchr("asdfghjkl",c)){
    //         printf("Capslook ");
    //     }else if(strchr("zxcvbnm",c)){
    //         printf("Shift ");
    //     }
    // }

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // vazifa 

//     char yozuv [200];
//     printf("yozuv kiriting: ");
//     scanf("%[^\n]", yozuv);
//     int len = strlen(yozuv);
//     char soz[100];
//     int son=0;
//     for(int i=0; i<=len; i++){
//         if(yozuv[i] != ' ' && yozuv[i] != '\0'){
//             soz[son++]=yozuv[i];
//         }
//         else{
//             for(int x=son-1; x>=0; x--){
//                 printf("%c", soz[x]);
//             }
//             if(yozuv[i]==' '){
//                 printf(" ");
//             }
//             son=0;
//         }
//     }
// }
// ..>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // vazifa


    // char matn[50];
    // char natija[100]="";
    // int n_i=0;
    // printf("biron malumot kiriting: ");
    // scanf("%[^\n]", matn);

    // for(int i=0; matn[i]; i++){
    //     natija[n_i++] = matn[i];
    //     // if((matn[i]=='o' || matn[i]=='O') && matn[i+1]!='\''){
    //     if(tolower(matn[i]) == 'o' && matn[i+1]!='\''){
    //         // natija[n_i++] = 39;
    //         strcat(natija, "'");
    //         n_i++;
    //     }
    // }

    // puts(natija);


    

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
    // vazifa 

    // char matn[500]="";

    // char soz[50];
    // printf("biron narsa kiriting: ");
    // scanf("%s", soz);
    // int counter=1;

    // while(strcmp(soz, "stop")){
    //     if(counter==1){
    //         soz[0] = toupper(soz[0]);
    //     }else if(counter==5 && soz[strlen(soz)-1]!='.'){
    //         strcat(soz, ".");
    //         counter = 0;
    //     }

    //     strcat(matn, soz);
    //     strcat(matn, " ");

    //     scanf("%s", soz);
    //     counter++;
    // }

    // if(matn[strlen(matn)-2] != '.'){
    //     matn[strlen(matn)-1] = '.';
    // }

    // puts(matn);
}



