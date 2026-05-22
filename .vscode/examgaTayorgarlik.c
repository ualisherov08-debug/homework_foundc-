#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#include "lib.h"

// int main ()
// {
//     int diagonal=0;
//     int teskari_digonal=0;
//     int arr[5][5];
//     ScanMultiArr(5,5,arr);
//     for(int i=0; i<5; i++){
//         for(int x=0; x<5; x++){
//             if(i==x){
//                 diagonal+=arr[i][x];
//             }
//             if(i+x==5-1){
//                 teskari_digonal+=arr[i][x];
//             }
//         }
//     }
//     printf("shularni yigindisi==%d",diagonal+teskari_digonal);

// }


    // int main (){
    //     int n;
    //     printf("nechta son kiritmoqchisiz: ");
    //     scanf("%d",&n);
    //     int arr[n];
    //     for(int i=0; i<n; i++){
    //         printf("%d chi sonni kiriting: ",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    //     printf("unikal sonlar ");
    //     printf("%d ",arr[0]);
    //     for(int i=1; i<n; i++){
    //         if(arr[i]!=arr[i-1]){
    //             printf("%d ",arr[i]);
    //         }
    //     }
    // }


    // ...>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //  int teskariR(int n)
    // {
    //    if(n==0)
    //    {
    //     return 0;
    //    }
    //    teskariR(n/10);
    //    printf("%d ", n%10);
    // }
    // int main (){
    //     int n;
    //     printf("sonni kiriting: ");
    //     scanf("%d",&n);
    //     teskariR(n);
    // }


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>...>>>>

    // int main (){
    // char str[256]=" ";
    // printf("gap kiriting: ");
    // scanf("%[^\n]",str);
    // for(int i=0; str[i]; i++){
    //     if(str[i]=='a'||str[i]=='o'||str[i]=='u'||str[i]=='i'||str[i]=='e'||str[i]=='A'||str[i]=='O'||str[i]=='U'||str[i]=='I'||str[i]=='E'|){
    //         str[i]='+';
    //     }
    // }
    // printf("natija %s\n",str);

    // }


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // typedef struct dasturchi {
    //     char ism[50];
    //     int yosh;
    //     char til[50];
    //     char mutahasis[50];
    //     int tajriba;
    // }dastur;

    // int main (){
    //     int n;
    //     printf("nechta dasruechi haqida malumot kiritasiz: ");
    //     scanf("%d",&n);
    //     dastur arr[n];
    //     for(int i=0; i<n; i++){
    //         printf("\n %d dasturchi \n ",i+1);
    //         printf("ism kiriting: ");
    //         scanf("%s",arr[i].ism);
    //         printf("yosh kiriting: ");
    //         scanf("%d",&arr[i].yosh);
    //         printf("til kiriting: ");
    //         scanf("%s",arr[i].til);
    //         printf("mutahasislig kiriting: ");
    //         scanf("%s",arr[i].mutahasis);
    //         printf("tajriba kiriting: ");
    //         scanf("%d",&arr[i].tajriba);
    //     }
    //     printf("\nbirinchi shart\n");
    //     for(int i=0; i<n; i++){
    //         if(strcmp("backen",arr[i].mutahasis)==0 && arr[i].tajriba>1 ){
    //             printf("%s ",arr[i].ism);
    //              printf("%d ",arr[i].yosh);
    //               printf("%s ",arr[i].til);
    //                printf("%s ",arr[i].mutahasis);
    //                 printf("%d ",arr[i].tajriba);
    //         }
    //     }

    //     printf("\nikkinchi shart\n");
    //     for(int i=0; i<n; i++){
    //         if(strcmp("c",arr[i].til)==0 &&  arr[i].yosh<20 ){
    //              printf("%s ",arr[i].ism);
    //              printf("%d ",arr[i].yosh);
    //               printf("%s ",arr[i].til);
    //                printf("%s ",arr[i].mutahasis);
    //                 printf("%d ",arr[i].tajriba + 1); 
    //         }
    //     }
    // }


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
    // .................................................................................................
    // ........................................................................................................


    // int main (){
    //     int n;
    //     int sum =0;
    //     printf("nechta son kiritmoqchisiz: ");
    //     scanf("%d",&n);
    //     int arr[n][n];
    //     printf("%d qator va %d ustun sonlarni kiriting: \n",n,n);
    //     for(int i=0; i<n; i++){
    //         for(int j=0; j<n; j++){
    //             scanf("%d",&arr[i][j]);
    //         }

    //     }
    //     for (int i=0; i<n; i++){
    //         for(int j=0; j<n; j++){
    //             if(i==j || i+j==n-1){
    //             sum+=arr[i][j];
    //             }
    //         }
    //     }
    //     printf("%d ",sum);
    // }


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int main (){
    //    int arr[10];
    //    printf("korsatilgan tartibda sonlarni toldiring: \n");
    //    for(int i=0; i<10; i++){
    //     printf("%d chi  son kiriting... ",i+1);
    //     scanf("%d",&arr[i]);
    //    }
    //    printf("unikal sonlar...\n");
    //    for (int i=0; i<10; i++){
    //     if(arr[i]!=arr[i-1]){
    //         printf("%d ",arr[i]);
    //     }
    //    }
    // }


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // void funks (int a){
    //     if(a==0){
    //         return;
    //     }
    //     funks(a/10);
    //     printf("%d ",a%10);

    // }


    // int main ()
    // {
    //     int n;
    //     printf("son kiriting: ");
    //     scanf("%d",&n);
    //     funks(n);
    // }

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int main ()
    // {
    //     char str[256];
    //     printf("matn kiriting: \n");
    //     scanf("%[^\n]",str);
    //     for(int i=0; str[i]; i++){
    //         if(str[i]=='O' && str[i+1]=='\'' ||str[i]=='o' && str[i+1]=='\''){
    //             str[i]='*';
    //         for(int j=i+1;str[j]; j++){
    //             str[j]=str[j+1];
    //         }
    //         }
    //        else if(str[i]=='A' || str[i]=='O' || str[i]=='U' || str[i]=='I' || str[i]=='E'||
    //             str[i]=='a' || str[i]=='o' || str[i]=='u' || str[i]=='i' || str[i]=='e'){
    //             str[i]='*';
    //         }
    //     }
    //     printf("%s ",str);
    // }



    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // typedef struct examgaTayorgarlik
    // {
    //     char ism[50];
    //     int yosh;
    //     char dastur_tili[50];
    //     char mutaxasis[50];
    //     int tajriba;
    // } dasturchi;

    // int main(){
    //     int n;
    //     printf("nechta dasturchi kiritmoqchisiz: ");
    //     scanf("%d",&n);
    //     dasturchi arr[n];
    //     for(int i=0; i<n; i++){
    //           printf("ism kiriting...");
    //         scanf("%s",arr[i].ism);
    //           printf("yosh kiriting...");
    //         scanf("%d",&arr[i].yosh);
    //           printf("dasturlash tili kiriting...");
    //         scanf("%s",arr[i].dastur_tili);
    //           printf("mutaxasislikni kiriting...");
    //         scanf("%s",arr[i].mutaxasis);
    //           printf("tajriba kiriting...");
    //         scanf("%s",&arr[i].tajriba);
    //     }
    //         printf("\n birinch shart\n");
    //     for(int i=0; i<n; i++){
    //         if(strcmp("backend",arr[i].mutaxasis)==0 && arr[i].tajriba>1){
    //             printf("%s \n",arr[i].ism);
    //              printf("%d \n",arr[i].yosh);
    //               printf("%s \n",arr[i].dastur_tili);
    //                printf("%s \n",arr[i].mutaxasis);
    //                 printf("%d \n",arr[i].tajriba);
    //         }
    //     }

    //         printf("\n ikkinchi topshiriq:\n");
    //     for(int i=0; i<n; i++){
    //         if(strcmp("C",arr[i].dastur_tili)==0 || arr[i].yosh<20 ){
    //             printf("%s \n",arr[i].ism);
    //              printf("%d \n",arr[i].yosh);
    //               printf("%s \n",arr[i].dastur_tili);
    //                printf("%s \n",arr[i].mutaxasis);
    //                 printf("%d \n",arr[i].tajriba+1);
    //         }
    //     }

            
    // }






    // .................................................................................................................


    // ................................................................................................................


    // int main ()
    // {
    //     int n;
    //     int sum=0;
    //     printf("nechta qator va ustunda sonlar  kiritmoqchisiz..");
    //     scanf("%d",&n);

    //     int arr[n][n];
    //     printf("sonlarni kiriting...\n");
    //     for(int i=0; i<n; i++){
    //         for(int j=0; j<n; j++){
    //             scanf("%d",&arr[i][j]);
    //         }
    //     }

    //     for(int i=0; i<n; i++){
    //         for(int j=0; j<n; j++){
    //         if(i==j || i+j==n-1){
    //             sum=sum+arr[i][j];
    //         }                   
    //         }
    //     }
    //     printf("%d ",sum);
    // }
    

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>.

    // void qaytar(int a){
    //     if(a==0){
    //         return;
    //     }
    //     qaytar(a/10);
    //     printf("%d ",a%10);
    // }

    // int main ()
    // {
    //     int n;
    //     printf("son kiriting: ");
    //     scanf("%d",&n);
    //     qaytar(n);
    // }

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>.


    // int main()
    // {
    //     char satr[500];
    //     printf("matn kiriting: ");
    //     scanf("%[^\n]",satr);
    //     for(int i=0; satr[i]; i++){
    //         if(isalpha(satr[i])){
    //             char c=tolower(satr[i]);
    //                 if(satr[i]=='a'||satr[i]=='i'||satr[i]=='u'||satr[i]=='e'||satr[i]=='o'&& satr[i+1]!=39){
    //                     satr[i]='*';
    //                 }else if (c=='o' && satr[i+1]==39)
    //                 {
    //                     satr[i]='*';
    //                     strcpy(&satr[i+1],&satr[i+2]);
    //                 }
                    
                
    //         }
    //     }
    //     printf("%s",satr);
    // }



    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // typedef struct developer 
    // {
    //     char name[50];
    //     int age;
    //     char language[50];
    //     char profession[50];
    //     int experience;
    // } dev;


    // int main()
    // {
    //     int n;
    //     printf("how many developer includes: ");
    //     scanf("%d",&n);
    //     dev arr[n];
    //     for (int i=0; i<n; i++)
    //     {
    //          printf("write developer name: ");
    //         scanf("%s",arr[i].name);
    //          printf("write developer age: ");
    //         scanf("%d",&arr[i].age);
    //          printf("write developer language: ");
    //         scanf("%s",arr[i].language);
    //          printf("write developer profession: ");
    //         scanf("%s",arr[i].profession);
    //          printf("write developer experience: ");
    //         scanf("%d",&arr[i].experience);
    //     }
    //     printf("\n2.  ");
    //     for(int i=0; i<n; i++)
    //     {
    //         if (strcmp(arr[i].profession,"Backend")==0 && arr[i].experience>1)
    //         {
    //             printf("%s %d %s %s %d\n",arr[i].name,arr[i].age,arr[i].language,arr[i].profession,arr[i].experience);
    //         }
            
    //     }
    //     for(int i=0; i<n; i++)
    //     {
    //         if (strcmp(arr[i].language,"C")==0 && arr[i].age<20)
    //         {
    //             arr[i].experience+=1;
    //         }
            
    //     }
    //     printf("\n3.  ");
    //       for(int i=0; i<n; i++)
    //     {
    //         printf("%s %d %s %s %d\n",arr[i].name,arr[i].age,arr[i].language,arr[i].profession,arr[i].experience);
    //     }           
    //     }



    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    int main ()
    {
        FILE *f1=fopen("old.txt","w");
        FILE *f2=fopen("new.txt","w");

        int n;
        char word[500];

        printf("nechta soz kiritasiz: ");
        scanf("%d", &n);

        printf("sozlarni kiriting: \n");
        for(int i=0; i<n; i++)
        {
            scanf("%s",word);

            fprintf(f1,"%s ",word);
        }
        fclose(f1);

        f1=fopen("old.txt","r");
        while(fscanf(f1,"%s",word) !=EOF)
        {
            int len = strlen(word);
            if(islower(word[0]) && len %2 == 0)
            {
                fprintf(f2,"%s",word);
            }
        }
        fclose(f1);
        fclose(f2);
    }
    
    
