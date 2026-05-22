#include <stdio.h>
int main()
{
    // int a,b;
    // printf("start: ");
    // scanf("%d",&a);
    // printf("stop: ");
    // scanf("%d",&b);
    // if(a<b){
    //     while(a<=b){
    //         printf("%d\n", a);
    //         a++;
    //     }
    // }else if(a>b){
    //     while(a>=b){
    //         printf("%a\n", a);
    //         a--;
    //     }
    // }else{
    //     puts("bundat son mavjud emas");
    // }

    // int a=1,b=5,sum=0;
    //     while(a<=b){
    //     sum+=a;
    //     a++;
    //     printf("%d\n",a);
    //     }
    //     printf("%d",sum);

    // int a=10,b=1;
    //     while(a>=b){
    //         printf("%d\n",a);
    //         a--;
    //     }

    // int a=50,b=100;
    //     while(a<=b){
    //     printf("%d\n",a);
    //     a++;
    //  }

    //     int a=45,b;
    //     printf("stopni kirgizing: ");
    //     scanf("%d",&b);
    // if(a<b){
    //     while(a<=b){
    //     printf("%d\n",a);
    //     a++;
    //     }
    // }else if(a>b){
    //     while(a>=b){
    //     printf("%d\n",a);
    //     a--;
    //     }
    // }

    // char el1='a', el2='z';
    // while(el1<=el2){
    //     printf("%c\n",el1);
    //     el1++;
    // }

    //     Foydalanuvchi a va b sonlarni kiritadi,

    // a dan b gacha sonlar orasida 5 VA 9 ga bo'linadigan sonlarni ekranga chiqari

    //     int a,b;
    //     printf("SONLARNI KIRGIZING: ");
    //     scanf("%d",&a);
    //     printf("SONLARNI KIRGIZING: ");
    //     scanf("%d",&b);

    //     while(a<=b){
    //         if(a%5==0 && a%9==0){
    //         printf("%d\n",a);
    //     }
    //     a++;
    // }

    // 1 dan n gacha sonlarning kvadratlarini ekranga chiqaring

    // int a=1,b;
    // printf("stopni kirgizing: ");
    // scanf("%d",&b);

    // while(a<=b){
    //     printf("%d\n",a*a);
    //     a++;
    // }

    // n dan 1 gacha sonlarning toqlarini teskari tartibda chiqaring

    //   int a,b=1;
    //     printf("startni kirgizing: ");
    //     scanf("%d",&a);

    //     while(a>=b){
    //         printf("%d\n",a);
    //         a--;
    //     }

    // a dan b gacha sonlar orasida 5 ga bo'linadigan lekin 10ga bo'linmiydigan sonlarni yeg'indisni hisoblab natijani ekranga chiqaring.

    // int a,b,sum=0;
    //  printf("SONLARNI KIRGIZING: ");
    //  scanf("%d",&a);
    //  printf("SONLARNI KIRGIZING: ");
    //  scanf("%d",&b);
    // while(a<=b){
    //     if(a%5==0 && a%10!=0){
    //         printf("%d\n",sum+=a);
    //     }
    //     a++;
    // }

    // //Foydalanuvchi a (butun son) va b (natural son) sonlarni kiritadi. (a-b) dan (a+b) gacha bo'lgan barcha sonlarni ekranga chiqaring.
    //     int a,b;
    //     printf("SONLARNI KIRITING: ");
    //     scanf("%d%d",&a,&b);

    //     int x=a-b;
    //     int y=a+b;
    //         while(x<=y){
    //             printf("%d ",x);
    //             x++;
    //         }

    // Son kiritilinadi ushbu songacha qaysi sonlar kiritilingan songa qoldiqsiz bo'linsa usha sonlarni ekranga chiqarish kerak

    // int a=1,b;
    // printf("sonni kiriting: ");
    // scanf("%d", &b);
    // while(a<=b){
    //     if(b%a==0){
    //         printf("%d\n",a);
    //     }
    //     a++;
    // }

    // Foydalanuvchi n natural son kiritadi. 1 dan n gacha bo'lgan sonlarning ko'paytmasini toping (ya'ni n! ni toping)

    // int a = 1, b, sum = 1;
    // printf("sonni kiriting: ");
    // scanf("%d", &b);
    // while (a <= b)
    // {
    //     sum *= a;
    //     a++;
    // }
    // printf("%d\n", sum);

    // while orqali kiritilgan sonning raqamlar yig'indisi toq bo'lsa ismingiz 5marta chiqsin, juft bo'lsa familiyangiz 4marta chiqsin

    // int n, ism, fam = 0;
    // printf("sonni kiriting: ");
    // scanf("%d", &n);
    // fam = n;

    // while (ism > 0)
    // {
    //     fam += ism % 10;
    //     ism /= 10;
    // }
    // if (fam % 2 == 1)
    // {
    //     int a = 1;
    //     while (a <= 5)
    //     {
    //         printf("alisherov\n");
    //         a++;
    //     }
    // }
    // else
    // {
    //     int a = 1;
    //     while (a <= 4)
    //     {
    //         printf("ulug'bek\n");
    //         a++;
    //     }
    // }

    // Foydalanuchu son kiritadi uni quyidagi tarzda chiqaring!

    // Input:
    // 3

    // Output:
    // 1 2 3 2 1

    // int n;

    // printf("Son kiriting: ");
    // scanf("%d", &n);
    // int i = 1;
    // while (i <= n)
    // {
    //     printf("%d ", i);
    //     i++;
    // }
    // i = n - 1;
    // while (i >= 1)
    // {
    //     printf("%d ", i);
    //     i--;
    // }

    //     A dan B gacha bo'lgan sonlarni ekranga chiqaring. Shu sonlarni toqlari o'z holicha ekranga chiqarilsin, va juftlari manfiy bo'lsin.
    // Input:
    // 15
    // 23
    //-18

    // int a, b;
    // printf("start: ");
    // scanf("%d", &a);
    // printf("stop: ");
    // scanf("%d", &b);
    // while (a<=b)
    // {
    //     if (a % 2 == 0)
    //     {
    //         printf("%d\n", -a);
    //     }
    //     else
    //     {
    //         printf("%d\n", a);
    //     }
    //     a++;
    // }

    // uyga vazifa 1
    // -10 dan 10 gachan sonlarni ekranga chiqaruvchi dastur tuzing.

    // int a = -10, b = 10;
    // while (a <= b)
    // {
    //     printf("%d\n", a);
    //     a++;
    // }

    // uyga vazifa 2
    //  1dan Ngachan sonlarni ekranga chiqaruvchi dastur tuzing.

    // int n, a = 1;
    // printf("sonni kirigizing: ");
    // scanf("%d", &n);
    // while (a <= n)
    // {
    //     printf("%d\n", a);
    //     a++;
    // }

    // uyga vazifa 3
    //  1dan Ngachan sonlarni 4 ta qadamdan tashlab, ekranga chiqaruvchi dastur tuzing.

    // int n,a=1;
    // printf("sonni kiriting: ");
    // scanf("%d",&n);
    // while(a <= n){
    //     printf("%d\n",a);
    //     a = a + 4;
    // }

    // //uyga vazifa 4
    // Foydalanuvchi bir hafta davomida nechta kitob o'qiganligini kiritadi.
    //  Hafta oxirida umumiy o'qilgan kitoblar sonini ekranga chiqaring(Hafta 7 kun deb hisoblang).

    //   int kitob,jami=0,kun=1;
    //    while(kun <= 7) {
    //         printf("%d-kun nechta kitob o'qildi: ", kun);
    //         scanf("%d", &kitob);
    //         jami += kitob;
    //         kun++;
    //     }

    //     printf("hafta davomida jami o'qilgan kitoblar soni: %d\n", jami);

    // //uyga vazifa 5
    // Foydalanuvchi tomonidan kiritilgan sonlar orasida faqat
    //  musbatlarini qo'shib chiqib yig'indisini ekranga chiqaring. (0 kiritilganda dasturni to'xtating).

    // int son, yigindi = 0;
    // printf("sonni kiriting: ");
    // scanf("%d", &son);
    // while (son != 0)
    // {
    //     if (son > 0)
    //     {
    //         yigindi += son;
    //     }
    //     printf("sonni kiriting: ");
    //     scanf("%d", &son);
    // }
    // printf("musbat sonlar yigindisi=%d ", yigindi);

    //     //qoshimcha vazifa 1
    //     Vazifa:
    // Foydalanuvchi ketma-ket sonlar kiritadi.
    // Agar 0 kiritsa — dastur to‘xtaydi.
    // Shu vaqtgacha kiritilgan barcha sonlarning ko‘paytmasini hisoblab chiqaruvchi dastur tuzing.

    // int son, kopaytma = 1;
    // printf("sonni kiriting: ");
    // scanf("%d", &son);
    // while (son != 0)
    // {
    //     if (son >= 0)
    //     {
    //         kopaytma *= son;
    //     }
    //     printf("sonni kiriting: ");
    //     scanf("%d", &son);
    // }
    // printf("sonlar kopaytmasi=%d", kopaytma);





    //     //qoshimcha vazifa
    //     Foydalanuvchi ketma-ket sonlar kiritadi.
    // Agar 0 kiritsa — kiritish tugaydi.
    // Shu vaqtgacha kiritilgan sonlar ichidan eng kattasini aniqlovchi dastur tuzing.

    // int son, max;
    // printf("sonni kiriting: ");
    // scanf("%d", &son);
    // while (son != 0){
    //     if(son>max){
    //         max=son;
    //     }
    //     printf("sonni kiriting: ");
    //     scanf("%d", &son); 
    // }
    //     printf("eng katta son=%d",max);





}
