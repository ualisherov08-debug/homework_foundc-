#include <stdio.h>
int main()
{
    // 1 masala
    // Foydalanuvchi uch xonali son kiritadi va dastur bu sonning yuzlar, o'nlar va birlar xonalarini aniqlaydi.

    // int n;
    // printf("n >>> = ");
    // scanf("%d", &n);
    // if (n > 99 && n < 1000)
    // {
    //     int yuzlar = n % 10 ;
    //     int onlar = (n / 10) % 10 ;
    //     int birlar = (n / 100) % 10 ;

    //     printf("yuzlar >>>= %d \n onlar >>>= %d \n birlar >>>= %d \n", yuzlar, onlar, birlar);
    // }
    // else
    // {
    //     puts("son 3 xonali emas!");
    // }

    // 2 masala
    // Foydalanuvchi 1 dan 12 gacha bo'lgan oy raqamini kiritadi.
    // Dastur ushbu raqamga mos keladigan faslni chiqaradi. Quyidagi fasllar mavjud:

    // int n;
    // printf("n >>> =");
    // scanf("%d", &n);
    // switch (n)
    // {
    // case 12:
    // case 1:
    // case 2:
    //     printf("winter");
    //     break;
    // case 3 ... 5:
    //     printf("spring");
    //     break;
    // case 6 ... 8:
    //     printf("summer");
    //     break;
    // case 9 ... 11:
    //     printf(" autumn");
    //     break;
    // default:
    //     puts("bunday oy mavjud emas!");
    // }

    // 3 masala
    // Foydalanuvchi 3ta son kiritadi. Kiritilgan sonlar orasida eng kattasini aniqlash

    //     int a, b, c;
    //     printf("a >>> =");
    //     scanf("%d", &a);
    //     printf("b >>> =");
    //     scanf("%d", &b);
    //     printf("c >>> =");
    //     scanf("%d", &c);
    //     if (a > b && a > c)
    //     {
    //         printf("%d", a);
    //     }
    //     else if (b > a && b > c)
    //     {
    //         printf("%d", b);
    //     }
    //     else if (c > a && c > b)
    //     {
    //         printf("%d", c);
    //     }
    //     else
    //     {
    //         printf("xamma sonlar teng!");
    //     }
    //     return 0;

    // 4 masala
    // Foydalanuvchi 1 xonali raqamlarni kiritadi va har bir raqamni uning yozuv shaklida ekranga chiqaradi.
    //  Foydalanuvchi 0 ni kiritguncha bu jarayon davom etadi. Agar foydalanuvchi 0 kiritgan bo'lsa, dastur to'xtaydi.

    // int n;
    // while (1)
    // {
    //     printf("raqam kiriting: ");
    //     scanf("%d",&n);
    //     if (n==0){
    //         printf("dastur tugadi \n");
    //         break;
    //     }
    //     switch(n){
    //         case 1:
    //         puts("bir\n");
    //         break;
    //          case 2:
    //         puts("ikki\n");
    //         break;
    //          case 3:
    //         puts("uch\n");
    //         break;
    //          case 4:
    //         puts("tort\n");
    //         break;
    //          case 5:
    //         puts("besh\n");
    //         break;
    //          case 6:
    //         puts("olti\n");
    //         break;
    //          case 7:
    //         puts("yetti\n");
    //         break;
    //          case 8:
    //         puts("sakkiz\n");
    //         break;
    //          case 9:
    //         puts("toqqiz\n");
    //         break;
    //         default:
    //         puts("bunday raqam mavjud emas!");
    //     }
    // }

    // 5 masala
    // Foydalanuvchi uch xonali son kiritadi. Dastur bu sonni teskari qilib chiqaradi.
    // 123 → 321
    // 405 → 504
    // 890 → 98

    // int n;
    // int m=1;
    // printf("n >>> =");
    // scanf("%d",&n);

    // if(n>99 && n<1000)
    // {
    //     int a=n%10;
    //     int b=(n/10)%10;
    //     int c=(n/100)%10;
    //     m=(a*100)+(b*10)+c;
    //     printf("%d >>>> = %d",n,m);
    // }
    // else
    // {
    //     puts("xato son kiritdingiz!");
    // }

    //     Foydalanuvchi butun son kiritadi. Dastur son juft yoki toq ekanligini aniqlaydi.

    // 8 → Juft
    // 5 → Toq
    // 0 → Juft

    // int n;
    // printf("N>>>==");
    // scanf("%d",&n);
    // if(n % 2 ==0)
    // {
    //     printf("juft");

    // }
    // else
    // {
    //     printf("toq");
    // }

    //     Foydalanuvchi 0 dan 100 gacha ball kiritadi. Dastur quyidagicha baho chiqaradi:

    // 90–100 → A
    // 80–89 → B
    // 70–79 → C
    // 60–69 → D
    // 0–59 → F

    // Agar noto‘g‘ri qiymat bo‘lsa → "Noto‘g‘ri ball"

    // int n;
    // printf("BALLINGIZNI KIRITING: ");
    // scanf("%d",&n);
    // if(n>=0 && n<=100)
    // {
    //     switch(n)
    //     {
    //         case 0 ... 59:
    //         printf("QONIQARSIZ");
    //         break;
    //         case 60 ... 69:
    //         printf("QONIQARLI");
    //         break;
    //         case 70 ... 79:
    //         printf("YAXSHI");
    //         break;
    //         case 80 ... 89:
    //         printf("A'LO");
    //         break;
    //         case 90 ... 100:
    //         printf("YOU ARE THE BEST STUDENT");
    //     }
    // }
    // else
    // {
    //         printf("BUNDAY BALL MAVJUD EMAS (ko'zingiz kormi)");
    // }

    // return 0;

    // Masala: Ikki sonni taqqoslash

    // int a,b;
    // printf("a>>>=");
    // scanf("%d",&a);
    // printf("b>>>=");
    // scanf("%d",&b);
    //     if(a>b)
    //     {
    //         printf("katta son >>> %d\n",a);
    //     }
    //     else if(b>a)
    //     {
    //         printf("katta son>>>> %d\n",b);
    //     }
    //     else
    //     {
    //         printf("ikkita son bir biriga teng!");
    //     }

    // Foydalanuvchi N sonini kiritadi. Dastur 1 dan N gacha bo‘lgan sonlar yig‘indisini hisoblaydi.

    // int n;
    // int m=0;
    // printf("n>>>>=");
    // scanf("%d",&n);
    //     for(int i = 1; i <= n; i++){
    //         m=m+i;
    //     }
    //     printf("%d ",m);

    //     // Foydalanuvchi ketma-ket sonlar kiritadi.
    // Agar 0 kiritsa — to‘xtaydi.
    // Dastur nechta musbat son kiritilganini aniqlaydi.

    // int n;
    // int sum = 0;
    //     while(1)
    //     {
    //         printf("n>>>>=");
    //         scanf("%d",&n);
    //         if(n == 0){
    //             printf("dastur tugadi! \n");
    //             break;
    //         }
    //
    //    if(n > 0 )
    //         {
    //             sum=sum+1;
    //         }
    //     }
    //         printf("musbat sonlar soni >>> %d\n",sum);

    // Foydalanuvchi 3 ta son kiritadi. Eng kichik sonni aniqlang

    // Foydalanuvchi uch xonali son kiritadi. Dastur raqamlar yig‘indisini topadi.

    // int n;
    // int sum=0;
    // printf("N>>>>=");
    // scanf("%d",&n);
    // sum=n%10;
    // sum=sum+(n/10)%10;
    // sum=sum+(n/100)%10;
    // printf("%d >>>raqamlar yig'indisi >>> %d",n,sum);

    // Foydalanuvchi uch xonali son kiritadi.
    // Dastur bu son palindrom (oldi-orqasi bir xil) yoki yo‘qligini aniqlaydi.

    // int n;
    // int a=0,b=0;
    // printf("N>>>=");
    // scanf("%d",&n);
    //     a=n%10;
    //     b=(n/100)%10;
    //         if(a==b){
    //             printf("%d >>> bu son POLLINDROM ",n);
    //         }else{
    //             printf("%d >>> bu son POLLINDROM EMAS ",n);
    //         }

    // Foydalanuvchi 5 ta son kiritadi.
    // Dastur eng katta va eng kichik sonni chiqaradi.

    // int n;
    // int max,min;

    // printf("1 sonni kiriting: ");
    // scanf("%d",&n);
    // max=n;
    // min=n;

    //     for(int i = 2; i <= 5; i++)
    //     {
    //         printf("%d sonni kiriting: ",i);
    //         scanf("%d",&n);

    //         if(n>max)
    //         {
    //             max=n;
    //         }
    //             if(n<min)
    //         {
    //             min=n;
    //         }
    //     }
    //             printf("ENG KATTA SON >>>= %d\n",max);
    //             printf("ENG KICHIK SON >>>= %d\n",min);

    // Foydalanuvchi N sonini kiritadi.
    // 1 dan N gacha bo‘lgan faqat juft sonlar yig‘indisini toping.

    // int n;
    // int sum =0;
    // printf("N >>>>>= ");
    // scanf("%d",&n);
    //     for(int i = 1; i <= n; i++)
    //     {
    //         if(i%2==0)
    //         {
    //             sum =sum+i;
    //         }
    //     }
    //     printf("%d",sum);

    // Foydalanuvchi butun son kiritadi.
    // Dastur bu son nechta raqamdan iborat ekanligini aniqlaydi.

    // int n;
    // int sum = 0;
    // printf("N>>>>=");
    // scanf("%d",&n);
    //     while(n!=0){
    //         n=n/10;
    //         sum++;
    //     }
    //     printf("%d",sum);

    // Foydalanuvchi 4 ta son kiritadi.
    // Dastur ularning o‘rtacha qiymatini chiqaradi.

    // int a, b, c, d;
    // float orta;

    // printf("4 ta son kiriting:\n");
    // scanf("%d %d %d %d", &a, &b, &c, &d);

    // orta = (a + b + c + d) / 4.0;

    // printf("O'rtacha qiymat: %.2f\n", orta);

    // return 0;

    // Foydalanuvchi N sonini kiritadi.
    // Dastur N! ni hisoblaydi.

    // int n;
    // int f=1;
    // printf("sonni kiriting: ");
    // scanf("%d",&n);

    //     for(int i = 1; i <= n; i++){
    //         f=f*i;
    //     }
    //     printf("%d",f);

    // Foydalanuvchi ketma-ket sonlar kiritadi.
    // Agar 0 kiritsa — to‘xtaydi.
    // Dastur barcha sonlar yig‘indisini chiqaradi.

    // int n;
    // int sum = 0;

    //     while(1)
    //     {
    //         printf("sonni kiriting: ");
    //         scanf("%d",&n);
    //         if(n==0)
    //         {
    //             printf("dastur tugadi!\n");
    //             break;
    //         }
    //         sum=sum+n;
    //     }
    // printf("kiritgan sonlar yig'indisi >>> %d",sum);

    // Foydalanuvchi son kiritadi. Dastur ichida nechta 0 raqami borligini aniqlaydi.

    // int n;
    // int sum =0;
    // int sanoq =0;
    // while(1){
    //     printf("N>>>>=");
    //     scanf("%d",&n);
    //     if(n==0){
    //         printf("dastur yakunlandi!\n");
    //         break;
    //     }
    //     sum=sum+n;
    //     sanoq=sanoq+1;
    // }
    // printf("soni >> %d va yig'indi >>%d\n",sanoq,sum);

    // int n;
    // int max =1;
    // while(1){
    //     printf("N>>>>=");
    //     scanf("%d",&n);
    //     if(n==0){
    //         printf("dastur tugadi ! ");
    //         break;
    //     }
    //     if(max<n){
    //     max = n;
    //     }
    // }
    // printf("%d",max);

    // int n;
    // int min =1;
    // while(1){
    //     printf("N>>>>=");
    //     scanf("%d",&n);
    //     if(n==0){
    //         printf("dastur tugadi ! ");
    //         break;
    //     }
    //     if(min>n){
    //     min = n;
    //     }
    // }
    // printf("%d",min);

    // int n;
    // int sum =0;
    // int sanoq =0;
    // while(1){
    //     printf("N>>>>=");
    //     scanf("%d",&n);
    //     if(n==0){
    //         printf("dastur yakunlandi!\n");
    //         break;
    //     }
    //     sum=sum+n;
    //     sanoq=sanoq+1;
    // }
    // printf("bu sonlarni orta arifmetigi %d",sum/sanoq);

    // int n, x;
    // printf("Son kiriting: ");
    // scanf("%d", &n);

    // int max = n;
    // while(1){

    //     if (n==0){
    //         break;
    //     }

    //     printf("Yana son kiriting: ");
    //     scanf("%d", &n);
    //     if (n < max){
    //         max = n;
    //     }
    // }
    // printf("Eng katta son: %d", max);

    // int n;
    // printf("Son kiriting: ");
    // scanf("%d", &n);

    // while (n != 0){
    //     if (n >= 1 && n <= 99999){
    //         if(n > 9999)
    //             printf("%d Besh xonali", n);
    //         else if (n > 999)
    //             printf("%d To'rt xonali", n);
    //         else if (n > 99)
    //             printf("%d Uch xonali", n);
    //         else if (n > 9)
    //             printf("%d Ikki xonali", n);
    //         else
    //             printf("%d bir xonali", n);
    //     }
    //     else {
    //         printf("Xato qiymat kiritdingiz!\n");

    //     }
    //     printf("\nYana son kiriting: ");
    //     scanf("%d", &n);
    // }

    // Raqamlar yig‘indisi va ko‘paytmasi

    // Foydalanuvchi son kiritadi.
    // Dastur uning raqamlar yig‘indisi va ko‘paytmasini chiqarsin.

    //     int son,sim;
    //     int sum=0;
    //     int sam = 1;
    //     printf("son kiriting: ");
    //     scanf("%d",&son);
    //         while(son!=0){
    //             sim=son%10;
    //             sum=sum +sim;
    //             sam=sam*sim;
    //             son=son/10;
    //         }
    //         printf("yigindi >> %d\nkopaytma >> %d\n",sum,sam);

    //         Eng katta va o‘rtacha
    // Foydalanuvchi 4 ta son kiritadi.
    // Dastur:

    // int a,b,c,d;
    // int max;
    // float average;
    // printf("sonlarni kirgizzing: ");
    // scanf("%d",&a);
    //  printf("sonlarni kirgizzing: ");
    // scanf("%d",&b);
    //  printf("sonlarni kirgizzing: ");
    // scanf("%d",&c);
    //  printf("sonlarni kirgizzing: ");
    // scanf("%d",&d);

    // max=a;
    // if(b>max) max=b;
    // if(c>max) max=c;
    // if(d>max) max=d;

    // average=(a+b+c+d)/4.0;
    // printf("maximum >>> %d\n",max);
    // printf("ortacha >>> %.2f\n",average);
    // return 0;

    // Foydalanuvchi son kiritadi.
    // Dastur sonni teskarisiga aylantirib, quyidagini chiqarsin:

    // int son;
    // int a,b;
    // printf("sonni kiriting: ");
    // scanf("%d",&son);
    // a=son%10;
    // b=son/100;
    // if(a==b){
    //     printf("polindrom");
    // }else{
    //     printf("polindrom emas");
    // }
    // return 0;

    // Foydalanuvchi N kiritadi.
    // Dastur 1 dan N gacha faqat toq sonlarni chiqarsin

    // int n;
    // printf("sonni kiriting: ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     if (i % 2 != 0)
    //     {
    //         printf("%d ", i);
    //     }
    // }
    // return 0;

    //     Savol: Foydalanuvchi sonlarni ketma-ket kiritadi. Dastur faqat juft sonlarni hisoblaydi va ularning yig‘indisini topadi.
    //  Agar toq son kiritilsa, shu son qiymati juft sonlar yig‘indisidan ayriladi. 0 kiritilganda dastur tugaydi.
    // Input: Bir nechta butun son (0 bilan tugaydi)
    // Output: Yakuniy yig‘indi

    // int son;
    // int sum=0;
    //    while(1)
    //    {
    //     printf("yana son kiriting: ");
    //     scanf("%d",&son);
    //     if(son==0){
    //         printf("dastur tugadi!\n");
    //         break;
    //     }
    //     if(son%2==0){
    //     sum=sum+son;
    //      }else{
    //            sum=sum-son;

    //      }
    //     }
    //     printf("yakunniy natija >>> %d",sum);

    //     Savol: Foydalanuvchi maksimal 3 xonali son kiritadi. (Ikki xonali son kiritishi ham mumkin).
    //     Shu sonning raqamlari yig‘indisini hisoblovchi dastur tuzing.
    // Input: Bitta butun son (maksimal 3 xonali)
    // Output: Raqamlar yig‘indisi

    // int son;
    // int a, b, c;
    // int jami = 0;
    // printf("sonni kiriting: ");
    // scanf("%d", &son);
    // if (son <= 999 && son >= 100)
    // {
    //     a = son % 10;
    //     b = (son / 10) % 10;
    //     c = (son / 100) % 10;
    //     jami = a + b + c;
    // }
    // else if (son <= 99 && son >= 10)
    // {
    //     a = son % 10;
    //     b = (son / 10) % 10;
    //     jami = a + b;
    // }
    // else
    // {
    //     printf("xato qiymat kiritingiz\n");
    // }
    // printf("raqamlar yig'indisi >>> %d", jami);

    //     Savol: Foydalanuvchi maksimal 3 xonali son kiritadi (Ikki, bir xonali son kiritishi ham mumkin).
    //     Har bir xonadagi raqamni juft yoki toq ekanligini aniqlang.
    // Input: Bitta butun son (maksimal 3 xonali)

    //    int son, raqam;

    // printf("Son kiriting: ");
    // scanf("%d", &son);

    // if(son < 0) {
    //     son = -son;
    // }

    // while(son > 0) {
    //     raqam = son % 10;

    //     if(raqam % 2 == 0) {
    //         printf("%d - juft\n", raqam);
    //     } else {
    //         printf("%d - toq\n", raqam);
    //     }

    //     son /= 10;
    // }

    // Savol: Foydalanuvchi sonlar kiritadi. Agar son juft bo‘lsa kvadrati, toq bo‘lsa kubi chiqariladi. 0 kiritilganda dastur tugaydi.
    // Input: Bir nechta butun son (0 bilan tugaydi)
    // Output: Har bir son uchun natija (kvadrat yoki kub)

    // int n;
    // int kv=1,kb=1;
    // while(1){
    //     printf("sonni kiriting: ");
    //     scanf("%d",&n);
    //     if(n==0){
    //         printf("dastur tugadi:\n");
    //         break;
    //     }
    //     if(n % 2 ==0){
    //        kv=n*n;
    //        printf("kvadrati >>> %d\n",kv);
    //     }else{
    //        kb=n*n*n;
    //        printf("kubi >>> %d\n",kb);
    //     }
    // }

    //     Savol: Foydalanuvchi bitta harf kiritadi. Shu harfdan keyingi harfni ekranga chiqaring.
    //      0 kiritilsa dastur tugaydi. Agar oxirgi harf bo’lsa, oxirgi harf ekanligi ekrangga chiqadi.
    // Input: Belgilar ketma-ketligi (0 bilan tugaydi)
    // Output: Keyingi harf

    //  char n;

    // while (1)
    // {
    //     printf("harfni kiriting:");
    //     scanf(" %c", &n);
    //     if (n == '0')
    //     {
    //         printf("dastur toxtadi ");
    //         break;
    //     }
    //     else if (n == 'z' || n == 'Z')
    //     {
    //         printf("oxrgi harf--> %c\n", n);
    //     }
    //     else if (n >= 'a' && n <= 'z' || n >= 'A' && n <= 'Z')
    //     {
    //         char sum = n + 1;
    //         printf("keyingisi--> %c\n", sum);
    //     }
    //     else
    //     {
    //         printf("Xato qiymat!!!");
    //         break;
    //     }
    // }

    // Foydalanuvchi maksimal 3 xonali sonlar kiritadi (ikki, bir xonali sonlar ham kiritishi mumkin).
    //   Kiritilgan sonlar ichidagi barcha raqamlar orasidan eng katta raqamni aniqlovchi dastur tuzing.
    //  Input: Bir nechta butun son
    //  Output: Eng katta raqam

    // int n, birlik, onlik, yuzlik;
    // printf("sonni kirgizzing: ");
    // scanf("%d", &n);
    // if (n > 1 && n < 1000)
    // {
    //     birlik = n % 10;
    //     onlik = n / 10 % 10;
    //     yuzlik = n / 100;
    //     if (birlik > onlik && birlik > yuzlik)
    //     {
    //         printf(" eng kattasi %d", birlik);
    //     }
    //     else if (onlik > birlik && onlik > yuzlik)
    //     {
    //         printf("eng kattasi %d", onlik);
    //     }
    //     else if (yuzlik > birlik && yuzlik > onlik)
    //     {
    //         printf("eng kattasi %d", yuzlik);
    //     }
    // }
    // else
    // {
    //     printf("notogri qiymat kiritildi ");
    // }
                //    IMTIHON UCHUN
    // Foydalanuvchi uch xonali son kiritadi va dastur bu sonning yuzlar, o'nlar va birlar xonalarini aniqlaydi.

    // int son;
    // int birlar,onlar,yuzlar;
    // printf("sonni kiriting: ");
    // scanf("%d",&son);
    // birlar=son % 10;
    // onlar =son /10 % 10;
    // yuzlar = son/100;
    //     printf("birlar >>> %d\n",birlar);
    //     printf("onlar  >>> %d\n",onlar);
    //     printf("yuzlar >>> %d\n",yuzlar);
    //     return 0;

    // : Foydalanuvchi 1 dan 12 gacha bo'lgan oy raqamini kiritadi.
    // Dastur ushbu raqamga mos keladigan faslni chiqaradi. Quyidagi fasllar mavjud

    // int son;
    // printf("son kiriting: ");
    // scanf("%d", &son);
    // switch (son)
    // {
    // case 12:
    // case 1:
    // case 2:
    //     printf("QISH");
    //     break;
    // case 3 ... 5:
    //     printf("BAHOR");
    //     break;
    // case 6 ... 8:
    //     printf("YOZ");
    //     break;
    // case 9 ... 11:
    //     printf("KUZ");
    //     break;
    // default:
    //     printf("bunday oy mavjud emas!");
    // }

    // – Masala: Kattasini aniqlash:
    // Foydalanuvchi 3ta son kiritadi. Kiritilgan sonlar orasida eng kattasini aniqlash

    // int a, b, c;
    // printf("1 sonni kiriting: ");
    // scanf("%d", &a);
    // printf("2 sonni kiriting: ");
    // scanf("%d", &b);
    // printf("3 sonni kiriting: ");
    // scanf("%d", &c);
    // if (a > b && a > c)
    // {
    //     printf("%d >>> eng kattasi", a);
    // }
    // else if (b > a && b > c)
    // {
    //     printf("%d >>> eng kattasi", b);
    // }
    // else if (c > a && c > b)
    // {
    //     printf("%d >>> eng kattasi", c);
    // }
    // else
    // {
    //     printf("xamma son bir biriga teng!");
    // }



    // int a,b,c;
    // int average;
    // printf("sonlarni kiriting: ");
    // scanf("%d",&a);
    //   printf("sonlarni kiriting: ");
    // scanf("%d",&b);
    //   printf("sonlarni kiriting: ");
    // scanf("%d",&c);

    // average=(a+b+c)/3;
       
    //  printf("%d",average);




    //100 dan 999 gacha 3 xomali son kiriting 
    // va nechta toq nrchtsa juft borligini 




    // int son, digit;
    // int toq = 0, juft = 0;

    // printf("Uch xonali son kiriting: ");
    // scanf("%d", &son);

    // while (son > 0) {
    //     digit = son % 10;   // raqamni olish

    //     if (digit % 2 == 0)
    //         juft++;
    //     else
    //         toq++;

    //     son /= 10;
    // }

    // printf("Toq raqamlar: %d, Juft raqamlar: %d\n", toq, juft);


}




