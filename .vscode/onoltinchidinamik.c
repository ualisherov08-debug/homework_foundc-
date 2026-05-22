#include<stdio.h>
#include<stdlib.h>

// int main(){
// int n,sum=1;
// printf("son kiriting...");
// scanf("%d",&n);
// int *arr = calloc(n,4);
// for(int i=0; i<n; i++)
// {
//     printf("%d qiymatni kiriting ",i+1);
//     scanf("%d",&arr[i]);
//     sum*=arr[i];
// }

// printf("%d",sum);


// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// int n,juft=0,toq=0;
// printf("son kiriting...");
// scanf("%d",&n);
// int *arr = calloc(n,4);
// for(int i=0; i<n; i++)
// {
//     printf("%d qiymatni kiriting ",i+1);
//     scanf("%d",&arr[i]);
//     if(arr[i]%2==0){
//         juft++;
//     }else{
//         toq++;
//     }
// }

// printf("juft sonlar soni %d\n",juft);
// printf("toq sonlar soni %d\n",toq);


// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>......

// int n,juft=0,toq=0;
// int *arr1 =calloc(2,4);
// for(int i=0; i<2; i++){
//     printf("%d birinchi arrayga son kiriting: ",i+1);
//     scanf("%d",&arr1[i]);
// }
// printf("son kiriting...");
// scanf("%d",&n);
// int *arr = calloc(n,4);
// for(int i=0; i<n; i++)
// {
//     printf("%d qiymatni kiriting ",i+1);
//     scanf("%d",&arr[i]);
//     if(arr[i]%2==0){
//         juft+=arr[i];
//     }else{
//         toq+=arr[i];
//     }
// }

//     juft +=arr1[0];
//     toq +=arr1[1];
//     printf("%d",juft);
//     printf("%d",toq);


//>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> 

//     int n, miqdor=0;
//     scanf("%d", &n);

//     int *arr = malloc(n * 4);

//     for(int i=0; i<n; i++){
//         scanf("%d", &arr[i]);
//     }

//     for(int i=0; i<n; i++){
//         int count=0;
//         for(int x=0 ;x<n; x++){
//             if(arr[i] == arr[x]){
//                 count++;
//             }
//         }

//         if(count==1){
//             printf("%d ", arr[i]);
//             miqdor++;
//         }
//     }

//     printf("\n%d ta unikal qiymatlar", miqdor);

// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int n;
    // printf("nechta son kiritimoqchisiz: ");
    // scanf("%d",&n);
    // int *arr=calloc(n,4);
    // for(int i=0; i<n; i++){
    //     printf("%d chi  sonni  kiriting..", i+1);
    //     scanf("%d",&arr[i]);
    // }
    // printf("kiritilgan sonlar ");
    // for(int i=0; i<n; i++){
    //     printf("%d ",arr[i]);
    // }
    // free(arr);


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int n;
    // int sum=0; 
    // printf("nechta son kiritmoqchisiz: ");
    // scanf("%d",&n);
    // int *arr = calloc(n,4);
    // for(int i=0; i<n; i++){
    //     printf("%d chi sonni kiriting...",i+1);
    //     scanf("%d",&arr[i]);
    //     sum+=arr[i];
    // }
    // for(int i=0; i<n; i++){
    //     printf("%d ",arr[i]);
    // }
    // printf("kiritilgan sonlar yigindisi>>> %d \n",sum);
    // free(arr);



    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int n;
    // float average=0;
    // int sum=0;
    // printf("nechta son kiritmoqchisiz: ");
    // scanf("%d",&n);
    // int *arr = calloc(n,4);
    // for(int i=0; i<n; i++){
    //     printf("%d chi sonni kiriting...",i+1);
    //     scanf("%d", &arr[i]);
    //     sum +=arr[i];
    // }
    // printf("\nkiritilgan sonlar: \n");
    // for(int i=0; i<n; i++){
    //     printf("%d ",arr[i]);
    // }
    // average = sum/n;
    // printf("\nkiritilgan sonlar yigindisi %d\n",sum);
    // printf("kiritilgan sonlar ortachasi >>> %.2f\n",average);


    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int n;
    // printf("nechta son kiritmoqchisiz: ");
    // scanf("%d",&n);
    // int *arr = calloc(n,4);
    // int max = arr[0];
    // for(int i=0; i<n; i++){
    //     printf("%d chi sonni kiriting...",i+1);
    //     scanf("%d",&arr[i]);        
    // }
    // for(int i=0; i<n; i++){
    //     if(max<arr[i]){
    //         max=arr[i];
    //     }
    // }
    // printf("siz kiritgan sonlar \n");
    // for(int i=0; i<n; i++){
    //     printf("%d \n",arr[i]);
    // }
    // printf("eng katta son %d",max);

    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>.>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int n;
    // printf("nechta son kiritmoqchisiz: ");
    // scanf("%d",&n);
    // int *arr = calloc(n,4);
    // for(int i=0; i<n; i++){
    //     printf("%d chi sonni kiriting: ",i+1);
    //     scanf("%d",&arr[i]);
    // }
    // for(int i=n-1; i>=0; i--){
    //     printf("%d ",arr[i]);
    // }




    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>



    // int n;
    // printf("nechta son kiritmoqchisiz: ");
    // scanf("%d",&n);
    // int *arr = calloc(n,4);
    // for(int i=0; i<n; i++){
    //     printf("%d chi sonni kiriting: ",i+1);
    //     scanf("%d",&arr[i]);
    // }
    // int temp=n+2;
    // arr = realloc(arr,temp*4);
    // for(int i=0; i<temp; i++){
    //     scanf("%d",&arr[i]);
    // }
    // for(int i=0; i<temp; i++){
    //     printf("%d ",arr[i]);
    // }
    // free(arr);




    // }
    // >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
    // uyga vazifa 


//   void removem(int **arr, int *n, int index) {
//     if (index < 0 || index >= *n) {
//         printf("Notogri index\n");
//         return;
//     }

//     for (int i = index; i < *n - 1; i++) {
//         (*arr)[i] = (*arr)[i + 1];
//     }

//     int *temp = realloc(*arr, (*n - 1) * sizeof(int));
//     if (temp == NULL && *n - 1 > 0) {
//         printf("Xotira kamaytirilmadi\n");
//         return;
//     }

//     *arr = temp;
//     (*n)--;
// }
// int main(){   
//     int n;
//     printf("nechta son kiritmoqchisiz: ");
//     scanf("%d",&n);

//     int *arr = calloc(n,4);
//     for(int i=0; i<n; i++){
//         printf("%d chi son ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     int index;
//     printf("qaysi indexni ochirasiz: ");
//     scanf("%d",&index);

//     removem(&arr,&n,index);
//     printf("javoblar ");
//     for(int i=0; i<n; i++){
//         printf("%d ", arr[i]);
//     }
    
//     free(arr);
// }
        
// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

// uyga vazifa 


// void add(int **arr, int *n, int index, int qiymat) {
//     if (index < 0 || index > *n) {
//         printf("Notogri index\n");
//         return;
//     }
//     int *temp = realloc(*arr, (*n + 1) * sizeof(int));
//     if (temp == NULL) {
//         printf("Xotira ajratilmadi\n");
//         return;
//     }
//     *arr = temp;
//     for (int i = *n; i > index; i--) {
//         (*arr)[i] = (*arr)[i - 1];
//     }
//     (*arr)[index] = qiymat;
//     (*n)++;
// }
//     int main() {
//     int n;
//     printf("Nechta son kiritmoqchisiz: ");
//     scanf("%d", &n);
//     int *arr = calloc(n, sizeof(int));
//     for (int i = 0; i < n; i++) {
//         printf("%d-chi sonni kiriting: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//     int index, value;
//     printf("Qaysi indexga qoshasiz: ");
//     scanf("%d", &index);
//     printf("Qanday qiymat qoshasiz: ");
//     scanf("%d", &value);
//     add(&arr, &n, index, value);
//     printf("Natija: ");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     free(arr);
// }

