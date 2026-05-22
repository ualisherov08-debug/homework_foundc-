#include <stdio.h>

int main()
{
    // Foydalanuvchi 10ta son kiritadi. Kiritilgan sonlardan barcha manfiy sonlarni ekranga chiqaring.

    // int x;
    // printf("nechta son kiritasiz: ");
    // scanf("%d",&x);

    // int arr[x];

    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);
    //     if(arr[i]<0){
    //         printf(" %d", arr[i]);
    //     }
    // }

    // Foydalanuvchi N ta son kiritadi. Kiritilgan sonlardan musbatlari yig'indisini ekranga chiqaring.

    // int x;
    // printf("nechta son kiritasiz: ");
    // scanf("%d", &x);

    // int arr[x];
    // int sum = 0;
    // for (int i = 0; i < x; i++)
    // {
    //     scanf("%d", &arr[i]);
    //     if (arr[i] > 0)
    //     {
    //         sum = sum + arr[i];
    //     }
    // }
    // printf("%d", sum);

    // Foydalanuvchi N ta son kiritadi. Kiritilgan sonlardan musbatlarning indexlar yig'indisini hisoblang.

    //     int x;
    //     printf("nechta son kiritasiz");
    //     scanf("%d",&x);

    //     int arr[x];
    //     int count = 0;

    //     for(int i=0; i<x; i++){
    //         scanf("%d",&arr[i]);
    //         if(arr[i]>0){
    //         count =count+i;
    //     }
    //     }
    //     printf("%d", count);

    // Array ichida nechta manfiy va nechta musbat sonlar mavjudligini hisoblang

    // int x;
    // printf("nechta son kiritasiz: ");
    // scanf("%d",&x);

    // int arr[x];
    // int mus=0;
    // int man=0;

    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);
    //     if(arr[i]>0){
    //         mus++;
    //     }else{
    //         man++;
    //     }
    // }
    // printf("musbatlar >>>> %d\n",mus);
    // printf("manfiylar >>>> %d\n",man);

    //  uyga vazifa 1 masala
    //  son berilgan ularni kvadratini ekranga chiqaring

    //     int x;
    //     printf("nechta son kiritasiz: ");
    //     scanf("%d",&x);

    //     int arr[x];
    //     int kv=1;

    //     for(int i=0;i<x;i++){
    //         scanf("%d",&arr[i]);
    //         kv=arr[i]*arr[i];
    //         printf("%d\n", kv);
    //   }

    // uyga vazifa 2 masala
    // son berilgan ularni teskari tartibda chiqaring

    //  int arr[6] = {12,55, 34, 5, 2, 10};

    // for(int i=6-1; i>=0; i--){
    //     printf("%d ", arr[i]);
    // }

    // uyga vazifa 3 masala
    // : 6 ta son berilgan. 0 dan kichik bo‘lgan sonlarni musbat songa almashtiring.

    // int arr[6]={5, -3, 8, -7 ,10 ,4};
    // for(int i=0; i<6; i++){
    //     if(arr[i]<0){
    //         arr[i]=-arr[i];
    //     }
    // }
    // for(int i=0; i<6; i++){
    //     printf("%d ",arr[i]);
    // }

    // uyga vazifa 4 masala
    // Shart: Foydalanuvchi 10 ta son kiritadi. Keyin bitta X son kiritadi va X soni massivda nechta borligini toping.

    // int arr[10], x, count = 0;

    // printf("X sonini kiriting: ");
    // scanf("%d", &x);

    // for (int i = 0; i<10; i++){
    //     printf("arr[%d] = :", i);
    //     scanf("%d", &arr[i]);
    //     if (x == arr[i]){
    //         count ++;
    //     }
    // }
    // printf(" %d >>>>= %d", x, count);
    // return 0;

    // uyga vazifa 5 masala
    //  8 ta son berilgan. Eng kattasi va eng kichigining farqini hisoblang.

    //   int arr[8] = {15, 22, 34, 7, 89, 65, 43, 21};

    //     int max = arr[0];
    //     int min = arr[0];

    //     for (int i = 1; i < 8; i++) {
    //         if (arr[i] > max) {
    //             max = arr[i];
    //         }
    //         if (arr[i] < min) {
    //             min = arr[i];
    //         }
    //     }
    //     int natija = max - min;
    //     printf("Max = %d\n", max);
    //     printf("Min = %d\n", min);
    //     printf("Natija = %d\n", natija);

    // uyga vazifa 6 masala
    // Shart: 6 ta son berilgan. Eng katta juft sonni toping.

    // int arr[6] = {11, 24, 36, 57, 29, 42};
    // int juft = arr[0];

    // for (int i = 0; i < 6; i++)
    // {
    //     if (arr[i] % 2 == 0 && arr[i] > juft)
    //     {
    //         juft = arr[i];
    //     }
    // }
    // printf("Eng katta juft son >>> %d", juft);

    // uyga vazifa 7 masala
    // 7 ta son berilgan. O‘rtacha qiymatdan katta bo‘lganlarini ekranga chiqaring.

    //     int arr[7]={5, 10, 15, 20, 25, 30, 35};
    //     int jam;
    //     int ortacha = 0;

    //     for(int i=0; i<7;i++){
    //         jam=jam+arr[i];
    // }
    //     ortacha=jam/7;
    //     printf("ortachasi = %d\n",ortacha);

    //     puts("natijalar: ");
    //     for(int i=0; i<7; i++){
    //         if(ortacha<arr[i]){
    //             printf(" %d ",arr[i]);
    //         }
    //     }

    // uyga vazifa  8 masala
    // 5 ta son berilgan. Ularni bir qadam chapga suring.

    // int arr[5] = {9, 7, -1, 2, 8};
    // int a = arr[0];
    // for (int i = 0; i < 5; i++)
    // {
    //     arr[i] = arr[i + 1];
    // }
    // arr[4] = a;
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("%d ", arr[i]);
    // }


    // qoshimcha vazifa 1

    // 5 ta butun sondan iborat massiv berilgan.

    // Dastur massivdagi barcha elementlarni kiritilgan tartibda ekranga chiqarsin.

    // int arr[5],x;
    // printf("son kiriting: ");
    // for(int i=0; i<5; i++){
    //     scanf("%d",&arr[i]);
    // }
    // for(int i=0; i<5; i++){
    //     printf("%d ",arr[i]);
    // }




    // qoshimcha vazifa 2
    // Foydalanuvchi 4 ta butun sonni scanf bilan kiritadi.

    // Dastur ushbu sonlarni massivga saqlab, ekranga chiqarsin.

    // int arr[4],x;
    // printf("son kiriting: ");
    // for(int i=0; i<4; i++){
    //     scanf("%d",&arr[i]);
    // }
    // for(int i=0; i<4; i++){
    //     printf("%d ",arr[i]);
    // }



    // qoshimcha vazifa 3
    // Massivdagi barcha elementlar yig‘indisini toping.

    // int n;
    // int sum =0;
    // printf("nechta massiv kiritasiz: ");
    // scanf("%d",&n);
    // int arr[n];
    // for(int i=0; i<n; i++){
    //     scanf("%d",&arr[i]);
    //     sum=sum+arr[i];
    // }
    // printf("natija >>>= %d",sum);



    // qoshimcha vazifa 4
    // Massiv elementlarining o‘rtacha arifmetik qiymatini hisoblang.

//      int n;
//      int sum;
//     int ortacha =0;
//     printf("nechta massiv kiritasiz: ");
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0; i<n; i++){
//         scanf("%d",&arr[i]);
//         sum=sum+arr[i];
// }
//     ortacha=sum/n;
//     printf("yigindi >>> %d\n",sum);
//     printf("ortacha son >>> %d\n",ortacha);





// qoshimcha vazifa 5


// Massivdagi musbat (0 dan katta) sonlar sonini aniqlang


    // int x;
    // printf("nechta massiv kiritmoqchisiz: ");
    // scanf("%d",&x);
    // int arr[x];
    // printf("indexlarni kiriting:\n");
    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);
    //     if(arr[i]>0){
    //         printf("%d  ",arr[i]);
    //     }
    // }



    // qoshimcha vazifa 6

    // Massivdagi manfiy sonlar sonini toping.

    //   int x;
    // printf("nechta massiv kiritmoqchisiz: ");
    // scanf("%d",&x);
    // int arr[x];
    // printf("indexlarni kiriting:\n");
    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);
    //     if(arr[i]<0){
    //         printf("%d  ",arr[i]);
    //     }
    // }



    // qqoshimcha vazifa 7
    // Massivda nechta element 0 ga teng ekanini aniqlang.

    // int x;
    // int count=0;
    // printf("nechta masiv kiritiasiz: ");
    // scanf("%d",&x);
    // int arr[x];
    // printf("indexlarni kiriting: \n");
    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);
    //     if(arr[i]==0){
    //     count++;        
    //     }
    // }
    //     printf("%d",count);



    // qoshimcha vazifa 8
    // Massivdagi eng katta elementni toping.

//     int x;
//     printf("massivlar sonnini kiriting: ");
//     scanf("%d",&x);
//     int arr[x];
//     printf("indexlarni kiritng: \n");
//     for(int i=0; i<x; i++){
//         scanf("%d",&arr[i]);    
// }
//     int max=arr[0];
//     for(int i=0; i<x;i++){
//         if(arr[i]>max){
//             max=arr[i];
//         }
//     }
//         printf("emg katta >>>> %d",max);



    // qoshimcha vazifa 9
    // Massivdagi eng kichik elementni toping.

//         int x;
//     printf("massivlar sonnini kiriting: ");
//     scanf("%d",&x);
//     int arr[x];
//     printf("indexlarni kiritng: \n");
//     for(int i=0; i<x; i++){
//         scanf("%d",&arr[i]);    
// }
//     int min=arr[0];
//     for(int i=0; i<x;i++){
//         if(arr[i]<min){
//             min=arr[i];
//         }
//     }
//         printf("eng kichik >>>> %d",min);



    // oshimcha vazifa 10
    // Massiv elementlarini oxiridan boshiga qarab chiqaring.


    // int x;
    // printf("masivlarni kiriting: ");
    // scanf("%d",&x);
    // int arr[x];
    // printf("indexlarni kiriting: \n");
    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);
    // }
    // printf("teskarisi: \n");
    // for(int i=x-1; i>=0; i--){
    //     printf("%d  ",arr[i]);
    // }


    // qoshimcha vazifa 11
    // Dastur massivdagi eng katta va eng kichik elementlar orasidagi farqni hisoblasin.

    // int x;
    // printf("massiv kiriting: ");
    // scanf("%d",&x);
    // int arr[x];
    // printf("indexlarni kiriting: \n");
    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);
    // }
    // int max=arr[0];
    // int min=arr[0];
    //     for(int i=0; i<x; i++){
    //     if(max<arr[i]){
    //         max=arr[i];
    //     }
    //     if(min>arr[i]){
    //         min=arr[i];
    //     }
    // }
    
    // int farq = max-min;
    // printf("orasidagi farq >>> %d",farq);



    // qoshimcha 12
    // Dastur massivdagi faqat juft sonlar yig‘indisini topishi kerak.

    // int x;
    // printf("massiv kiriting: ");
    // scanf("%d",&x);
    // int arr[x];
    // int natija = 0;
    // printf("indexlarni kiriting: \n");
    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);


    //         if(arr[i]%2==0){
    //             natija =natija +arr[i];
    //             printf("%d \n",arr[i]);
    //         }
    //     }
    //     printf("natija >>> %d\n",natija);



    // qoshimcha vazifa 13
    // Dastur massivdagi toq elementlar sonini aniqlasin.

    // int x;
    // printf("massiv kiriting: ");
    // scanf("%d",&x);
    // int arr[x];
    // int son=0;

    // printf("indexlarni kiriting: \n");
    // for(int i=0; i<x; i++){
    //     scanf("%d",&arr[i]);

    //     if(arr[i]%2!=0){
    //         son++;
    //     printf("%d ",arr[i]);
    //     }
    // }
    //     printf("\ntoq elementlar soni >>>= %d",son);


    // qoshimcha vazifa 14

    // Massiv va bitta butun son `X` berilgan.

    // Dastur `X` soni massivda **mavjud yoki yo‘qligini** aniqlasin.

    // int x;
    // int arr[5];
    // int mavjud=0;
    // printf("5 ta son kiriting: ");
    // for(int i=0; i<5; i++){
    //     scanf("%d",&arr[i]);
    // }
    //     printf("son kiriting: ");
    //     scanf("%d",&x);

    // for(int i=0; i<5; i++){
    //     if(arr[i]==x){
    //         mavjud=1;
    //         break;
    //     }
    // }
    //     if(mavjud==1){
    //         printf("yes");
    //     }else{
    //         printf("no");
    //     }





    // qoshimcha vazifa 15
    // Dastur eng katta elementning indeksini aniqlasin.


    // int arr[5];
    // printf("5 ta son kiriting: ");
    // for(int i = 0; i<5; i++){
    //     scanf("%d",&arr[i]);
    // }
    //     int max=arr[0];
    //     int index=0;
    //     for(int i=0; i<5; i++){
    //         if(arr[i]>max){
    //             max=arr[i];
    //             index=i;
    //         }
    //     }
    //     printf("natija >>> %d",index);
}


