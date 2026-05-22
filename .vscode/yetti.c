#include <stdio.h>
#include "lib.h"

// int main(){
// 1  kub son
// int son;
// printf("sonni kiriting: ");
// scanf("%d",&son);
// int natija = kub(son);
// printf("%d",natija);

// 2  katta son
//  int a,b;
//  printf("ikkita son kiriting: ");
//  scanf("%d%d",&a,&b);
//  kattasi(a,b);

// 3  Foydalanuvchi yoshini kiritadi. Funksiya qaysi yilda tugilganligini hisoblab qaytaradi.
//   (Hozirgi yil sifatida 2025 olinadi).
// }

// int yil(int a){
//     return 2026-a;
// }
// int main(){
//     int son;
//     printf("yoshingizni  kiriting: ");
//     scanf("%d",&son);
//     int natija = yil(son);
//     printf("%d",natija);
// }

// 4  Foydalanuvchi biror son kiritadi. Agar son juft bo‘lsa “Juft”, agar toq bo‘lsa “Toq” deb chiqariladi.

// int raqam(int a){
//     if(a%2==0){
//         printf("JUFT");
//     }else{
//         printf("TOQ");
//     }
// }
//     int main(){
//     int son;
//     printf("sonni kiriting: ");
//     scanf("%d",&son);
//     raqam(son);
//     }

// 5  Foydalanuvchi biror son kiritadi. Funksiya shu sonning musbat qiymatini (modulini) qaytaradi.

//     int modul(int a){

//         if(a>0){
//             printf("%d",a);
//         }else{
//             a=a*-1;
//             printf("%d",a);
//     }
// }
//     int main(){
//         int son;
//         printf("sonni kiriting: ");
//         scanf("%d",&son);
//         modul(son);
//     }

// 6  Foydalanuvchi son kiritadi. Funksiya shu sonni bo‘luvchi natural sonlar sonini qaytaradi.

// int boluvchi(int a){
//     int jam = 0;
//     for(int i=1; i<=a;i++){
//         if(a%i==0){
//        jam++;
//         }
//     }
//     return jam;
// }
// int main(){
//     int son;
//     printf("sonni kirting: ");
//     scanf("%d",&son);

//     int Natija = boluvchi(son);
//     printf("%d",Natija);
// }

// 7  Foydalanuvchi bitta belgi kiritadi. Agar u raqam bo‘lsa “Digit”, bo‘lmasa “Not a digit” chiqadi.
// #include <ctype.h>
//     char belgi(char a){
//         if(isdigit(a)){
//             printf(" digit");
//         }else{
//             printf("no digit");
//         }
//     }
//     int main(){
//         char son;
//         printf("belgi kiriting: ");
//         scanf("%c",&son);
//         belgi(son);
//     }

//     #include <ctype.h>
//     void tekshirish(char x){
//         if(isupper(x)){
//             printf("%c",tolower(x));
//         }else{
//             printf("%c",x);
//         }
// }

//     int main(){
//         char n;
//         scanf("%c",&n);
//         tekshirish(n);
//     }

// uyga vazifa birinchi masala
// kiritilgan belgi kichik ekanligini tekshiruvchi function tuzing

// #include <ctype.h>
// void harf(char x)
// {
//     if (islower(x))
//     {
//         printf("TRUE");
//     }
//     else
//     {
//         printf("FALSE");
//     }
// }
// int main()
// {
//     char n;
//     printf("harfni kiriting: ");
//     scanf("%c", &n);
//     harf(n);
// }

// uyga vazifa ikkinchi masala
// a ni b nchi darajasini anilash

// int daraja(int a, int b)
// {
//     int kopaytma = 1;
//     for (int i = 1; i <= b; i++)
//     {
//         kopaytma = kopaytma * a;
//     }
//     return kopaytma;
// }

// int main()
// {
//     int a, b;
//     printf("sonni kiriting: ");
//     scanf("%d", &a);
//     printf("darajasini kiriting: ");
//     scanf("%d", &b);
//     int natija = daraja(a, b);
//     printf("%d >>> ni darajasi = %d", a, natija);
// }

// uyga vazifa uchinchi masala
//  3 ta float sonlardan eng kattasini chiqarish

// void biggest(float a, float b, float c)
// {
//     if (a > b && a > c)
//     {
//         printf("%f", a);
//     }
//     else if (b > c)
//     {
//         printf("%f", b);
//     }
//     else
//     {
//         printf("%f", c);
//     }
// }

// int main()
// {
//     float a, b, c;
//     printf("1 sonni kiriting: ");
//     scanf("%f", &a);
//     printf("2 sonni kiriting: ");
//     scanf("%f", &b);
//     printf("3 sonni kiriting: ");
//     scanf("%f", &c);
//     biggest(a, b, c);
// }

// uyga vazifa tortinchi masala
// qiymat kirit musbat bolsa musbat aks holda manfiy

// int qiymat(int x)
// {
//     if (x > 0)
//     {
//         printf("MUSBAT SON KIRITDINGIZ");
//     }
//     else
//     {
//         printf("MANFIY SON KIRITDINGIZ");
//     }
// }

// int main()
// {
//     int a;
//     printf("sonni kiriting: ");
//     scanf("%d", &a);
//     qiymat(a);
// }

// uyga vazifa beshinchi masala
// butun qiymat qabul qiladi 7 kiritisa siz kiritigan qiymat 7 deb chiqarsin

// int qaytar(int x)
// {
//     printf("siz kiritgan qiymat >>> %d", x);
// }

// int main()
// {
//     int son;
//     printf("qqiymat kiriting: ");
//     scanf("%d", &son);
//     qaytar(son);
// }

// qoshimcha 1
// Foydalanuvchi son kiritadi. Agar son tub bo‘lsa “Prime”, aks holda “Not Prime” deb chiqariladi.

// int tub(int x){
//     if(x%2!=0){
//         printf("PRIME");
//     }else{
//         printf("NOT PRIME");
//     }
// }

// int main(){
//     int son;
//     printf("sonni kiriting: ");
//     scanf("%d",&son);
//     tub(son);
// }

// qoshimcha 2
// Foydalanuvchi bitta harf kiritadi. Agar u ingliz alifbosidagi harf bo‘lsa,
//  alifbodagi tartib raqamini qaytaradi. Aks holda 0 qaytaradi.

// int bittaHarf(char el)
// {
//     if (el >= 'a' && el <= 'z')
//     {
//         return el - 'a' + 1;
//     }
//     else if (el >= 'A' && el <= 'Z')
//     {
//         return el - 'A' + 1;
//     }
//     else
//     {
//         return 0;
//     }
// }

// int main()
// {
//     char x;

//     printf("Biron narsa kiriting : ");
//     scanf(" %c", &x);

//     int natija = bittaHarf(x);
//     printf("Natija = %d\n", natija);

//     return 0;
// }



// uyga qoshimcha 1
// Son berilgan.
// void funksiya:
//  • raqamlar ichida ketma-ket bir xil raqamlar bor yoki yo‘qligini aniqlaydi

    // void tekshirgin(int son)
    // {
    //     int old = son % 10;
    //     son /= 10;

    //     while (son > 0)
    //     {
    //         int new = son % 10;

    //         if (new == old)
    //         {
    //             printf("BOR\n");
    //             return;
    //         }

    //         old = new;
    //         son /= 10;
    //     }

    //     printf("YO'Q\n");
    // }

    // int main()
    // {
    //     int son;
    //     printf("Son kiriting: ");
    //     scanf("%d", &son);

    //     tekshir(son);

    //     return 0;
    // }




// uyga qoshimcha 2
//     Son berilgan.
// void funksiya:
//  • raqamlarni o‘ngdan chapga tekshiradi
//  • nechta marta raqam kamayib ketganini aniqlaydi

// Masalan: 53241 → 3 ta


    // void tekshirgin(int x){
    //     int count=0;
    //     int old =x%10;
    //     x/=10;
    //     while(x>0){
    //         int new =x%10;
    //         if(new>old){
    //             count++;
    //         }
    //         old=new;
    //         x/=10;
    //     }
    //     printf("kamayish soni >>> %d",count);
    // }

    // int main(){
    //     int son;
    //     printf("sonni kiriting: ");
    //     scanf("%d",&son);
    //     tekshirgin(son);
    // }




// uyga qoshimcha 3

// Son berilgan.
// void funksiya:
//  • raqamlar ichida faqat bitta marta uchraydigan raqamlarni chiqaradi

// Masalan: 122345 → 1 3 4 5

    

// void tekshirgin(int son)
// {
//     int qadam = son;

//     while (qadam > 0)
//     {
//         int digit = qadam % 10;
//         int count = 0;

//         int qadam2 = son;
//         while (qadam2 > 0)
//         {
//             if (qadam2 % 10 == digit)
//             {
//                 count++;
//             }
//             qadam2 /= 10;
//         }

//         if (count == 1)
//         {
//             printf("%d ", digit);
//         }

//         qadam /= 10;
//     }
// }





   

