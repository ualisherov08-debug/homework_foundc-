#include <stdio.h>

// int main()
// {
//     int x;
//     printf("son kiriting: \n");
//     scanf("%d",&x);
//     int *p;
//     p=x*x;
//     printf("%d sonni kvadrati %d\n",x,p);
// }

// int main(){

//     int x;
//         int a=0,b=0;
//         printf("sonni kiriting: ");
//         scanf("%d",&x);
//         a=x%10;
//         b=x/10%10;
//         int *p;
//         p=a*10+b;
//         printf("%d", p);
// }

// void hisobla(int *a,int *sum){
//     *sum=((*a%10)+(*a/10%10)+(*a/100));

//     printf("%d",sum);
// }
// int main (){
//     int x;
//     int *prt;
//     scanf("%d",&x);
//     hisobla(x,prt+=1);

// }

// void zarba (float *udar){
//     *udar=*udar*1.2;
// }
// int main (){
//     int x;
//     printf("son kiriting: ");
//     scanf("%d",&x);
//     zarba(&x);
//     printf("%d",x);
// }

// void solishtir(int *a, int *b)
// {
//     printf("%d", &a);
//     printf("%d", &b);
//     if (&a > &b)
//     {
//         printf("%d", &a);
//     }
//     else
//     {
//         printf("%d", &b);
//     }
// }
// int main()
// {
//     int a = 4, b = 5;
//     solishtir(&a, &b);
// }

// >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>..
//            uyga vazifalar
// uyga vazifa 1 masala
// Pointer yordamida biror o‘zgaruvchining
//  qiymati va manzilini ekranga chiqarish.

//     #include <stdio.h>

// int main() {
//     int son = 10;
//     int *ptr = &son;

//     printf("qiymat %d\n",*ptr);
//     printf("manzil %x\n",&son);

//     return 0;
// }

// uyga vazifa 2 masala
// Pointer orqali qiymatni ekranga chiqaring

//     #include <stdio.h>

// int main() {
//     int son = 20;
//     int *ptr=&son;
//     printf("qiymat %d",*ptr);

//     return 0;
// }

// uyga vazifa 3 masala
// Pointer orqali o‘zgaruvchi qiymatini o‘zgartirish.

//     #include <stdio.h>

// int main() {
//     int son = 30;
//     int *ptr = &son;

//     *ptr=50;

//     printf("Yangi qiymat: %d\n", son);

//     return 0;
// }

// uyga vazifa 4 masala
//     // Ikki pointerni bir-biriga bog‘lang,
//     //  ikkala pointer son ni manzilini saqlasin.

//     #include <stdio.h>

// int main() {
//     int son = 100;

//     int *ptr1=&son;
//     int *ptr2=&son;

//     printf("ptr1 qiymati: %d\n", *ptr1);
//     printf("ptr2 qiymati: %d\n", *ptr2);

//     return 0;
// }

// uyga vazifa 5 masala
// Pointer orqali qiymatni 2 ga ko‘paytirib,  natijani chiqarish.

//     #include <stdio.h>

// int main() {
//     int son = 8;
//     int *ptr = &son;
//     *ptr=son*2;

//     printf("Yangi qiymat: %d\n", son);

//     return 0;
// }

// uyga vazifa 6 masala
// Ikki pointer
// bir xil manzilga ishora qiladimi yoki yo‘qmi tekshiring

//     #include <stdio.h>

// int main() {
//     int a = 10, b = 10;
//     int *ptr1 = &a;
//     int *ptr2 = &b;

//     if (ptr1==ptr2 )
//         printf("Manzillar bir xil\n");
//     else
//         printf("Manzillar farq qiladi\n");

//     return 0;
// }

// uyga vazifa 7 masala
// Pointerni qiymat bo‘sh qiymatligini (NULL)  tekshirish.

//     #include <stdio.h>

// int main() {
//     int *ptr = NULL; // Pointer hech narsani ko‘rsatmaydi

// 	  if(ptr==NULL)
//       printf("pointer NULL ga teng");
//       else
//       printf("pointer qiymatga ega ");

//     return 0;
// }

// uyga vazifa 8 masala
// Pointer yordamida
//  foydalanuvchidan kiritilgan sonni o‘qish va chiqarish.

//     #include <stdio.h>

// int main() {
//     int son;
//     int *ptr = &son;

//     printf("Son kiriting: ");
//     scanf("%d",&son);

//     printf("Siz kiritgan son: %d\n", *ptr);

//     return 0;
// }

// qoshimcha vazifa 1
// Pointer yordamida 2 ta sonning qiymatini almashtiring (swap).

// int main(){
//     int a=10,b=20,c=0;
//     int *ptr1=&a;
//     int *ptr2=&b;
//     int *ptr3=&c;
//     *ptr3=*ptr1;
//     *ptr1=*ptr2;
//     *ptr2=*ptr3;

//     printf("a=%d    b=%d",a,b);

// }

// qoshimcha vazifa 2
// Pointer orqali massiv elementlarini chiqaring.

// int main(){
//     int arr[5]={1,2,3,4,5};
//     int *ptr=arr;
//     for(int i=0; i<5; i++){
//         printf("%d ",*(ptr+i));
//     }
// }

// qoshimcha vazifa 3
// Pointer yordamida massivdagi barcha elementlarni 3 ga ko‘paytiring.

// int main()
// {
//     int x;
//     printf("nechta son kiritasiz: ");
//     scanf("%d", &x);
//     int arr[x];
//     for (int i = 0; i < x; i++)
//     {
//         printf("%d - element: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//     int *ptr = arr;
//     for (int i = 0; i < x; i++)
//     {
//         *(ptr+i)=*(ptr+i)*3;
//     }
//     printf("natija \n");
//     for(int i=0; i<x; i++){
//         printf("%d  ",*(ptr+i));
//     }
// }


    // qoshimcha vazifa 4
    //Pointer orqali massivdagi eng katta elementni toping.
    
    // int main(){
    //     int x;
    //     printf("nechta son kiritmoqchisiz: ");
    //     scanf("%d",&x);
    //     int arr[x];
    //     for(int i=0; i<x; i++){
    //         printf("%d >>> element >>>=",i+1);
    //         scanf("%d",&arr[i]);
    //     }
    //     int *ptr1 =arr;
    //     int max=*ptr1;

    //     for(int i=0; i<x; i++){
    //         if(max<*(ptr1+i)){
    //             max=*(ptr1+i);
    //         }
    //     }
    //     printf("eng katta son >>> %d ",max);
    // }



    // qoshimcha vazifa 5

    //Pointer yordamida:

// faqat juft indeksdagi elementlar yig‘indisini toping


    // int main (){
    //     int arr[6]={2,4,6,8,10,12};
    //     int *ptr=arr;
    //     int sum=0;

    //     for(int i=0; i<6; i+=2){
    //         printf("%d\n",i);
    //         sum=sum+*(ptr+i);
    //     }
    //     printf("juft yigindi %d \n",sum);
       
    // }


    
