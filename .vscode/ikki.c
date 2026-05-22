#include <stdio.h>
int main(){
    // int raqam;
    // printf("raqam kiriting:");
    // scanf("%d", &raqam);
    // if(raqam>=1||raqam<=7){
    //     if(raqam==1){
    //         puts("dushanba");
    //     }else if(raqam==2 ){
    //         puts("seshanba");
    //     }else if(raqam==3){
    //         puts("chorshanba");
    //     }else if(raqam==4){
    //         puts("payshanba");
    //     }else if(raqam==5){
    //         puts("juma");
    //     }else if(raqam==6){
    //         puts("shanba");
    //     }else{
    //         puts("yakshanba");
    //     }
        
    // }else{
    //     puts("hato raqam kiritdingiz");
    // }
    


//kuz qish bahor yoz
    // int raqam;
    // printf("raqam kirting:");
    // scanf("%d", &raqam);
    // if(raqam>=1||raqam<=12){
    //     if(raqam==12||raqam==1||raqam==2){
    //         puts("qish");
    //     }else if(raqam>=3&&raqam<=5){
    //         puts("bahor");
    //     }else if(raqam>=6&&raqam<=8){
    //         puts("yoz");
    //     }else{
    //         puts("kuz");
    //     }
    // }else{
    //     puts("hato raqam kiritdingiz:");
    // }



    // int a,b;
    // printf("birinchi soni kiriting:");
    // scanf("%d", &a);
    // printf("ikkinchi sonni kiriting:");
    // scanf("%d", &b);

    // if(a>b){
    //     puts("a");
    // }else if(b>a){
    //     puts("b");
    // }else{
    //     puts("sonlar bir biriga teng");
    // }

//kichigini chiqar
    // int a,b;
    // printf("birinchi soni kiriting:");
    // scanf("%d", &a);
    // printf("ikkinchi sonni kiriting:");
    // scanf("%d", &b);

    // if(a<b){
    //     printf("birinchida %d", a);
    // }else if(b<a){
    //     printf("ikkinchida%d", b);
    // }else{
    //     puts("sonlar bir biriga teng");
    // }


//katta son chiqaz
//     int a,b;
//     printf("birinchi soni kiriting:");
//     scanf("%d", &a);
//     printf("ikkinchi sonni kiriting:");
//     scanf("%d", &b);
//    if(a>b){
//     printf("%d birinchi son katta",a);
//    }else if(b>a){
//     printf("%d ikkinchi son katta",b);
//    }else{
//     printf("ikki son teng:");
//    }
//    return 0;


//a ni katta qib chiqar
    // int a,b,c=0;
    // printf("birinchi sonni kiriting:");
    // scanf("%d",&a);
    // printf("ikkinchi son kirgizing");
    // scanf("%d",&b);
    // if(a<b){
    //     printf("%d\t%d",a,b);
    // }else if(a>b){
    //         c=a;
    //         a=b;
    //         b=c;
    //         printf("%d\t%d",a,b);
    //     }else{
    //         printf("teng");
    //     }



//son teng bolsa 0 ga bolmasa ozaro yigindisi
    // int A,B;
    // printf("Birinchi sonni kiriting:");
    // scanf("%d",&A);
    // printf("Ikkinchi son kiriting:");
    // scanf("%d",&B);
    //     if(A!=B){
    //         A=A+B;
    //         B=A;
    //         }else {
    //         A=0;
    //         B=0;
    //         }
    //         printf("sonlar ozaro teng emas ularni yig;indisi %d bu va %d",A,B);
        

//son teng bolsa 0 gga tenglab bolmasa ikkalasini tengledi
    // int A,B;
    // printf("sonlarni kirgizing:");
    // scanf("%d%d",&A,&B);
    //     if(A!=B){
    //         if(A>B)
    //         B=A;
    //     else
    //         A=B;
    //     }else{
    //         A=0;
    //         B=0;
    //     }
    //     printf("%d\t%d",A,B);


//eng kattasini 
    // int a,b,c;
    // printf("birinchi sonni kiriting: ");
    // scanf("%d",&a);
    // printf("ikkinchi sonni kiriting: ");
    // scanf("%d",&b);
    // printf("uchinchi soni kiriting: ");
    // scanf("%d",&c);
    // if(a>b&&a>c){
    //     printf("birinchi %d son katta ",a);
    // }
    // else if(b>a&&b>c){
    //     printf("ikkinchi %d son katta ",b);
    // }
    // else if(c>a&&c>b){
    //     printf("uchinchi %d son katta ",c);
    
    // }else{
    //     printf("barcha sonlar teng ");
    // }

//ortasini chiaradi
    // int a,b,c;
    //   printf("birinchi sonni kiriting: ");
    // scanf("%d",&a);
    //   printf("ikkinchi sonni kiriting: ");
    // scanf("%d",&b);
    //   printf("uchinchi sonni kiriting: ");
    // scanf("%d",&c);

    // if((a>b&&a<c)||(a<c&&a>b)){
    //     scanf("%d",&a);
    // }else if((b>a&&b<c)||(b<c&&b>a)){
    //     scanf("%d",&b);
    // }else{
    //     printf("%d",c);

    // }
    // return 0;



//minimum bilan maximumni chiqarib beradi

    // int a,b,c,min,max;
    // printf("birinchi sonni kiriting: ");
    // scanf("%d",&a);
    // printf("ikkinchi sonni kiriting: ");
    // scanf("%d",&b);
    // printf("uchinchi sonni kiriting: ");
    // scanf("%d",&c);
    // min=a;
    // if(b<min) min=b;
    // if(c<min) min=c;
    // max=a;
    // if(b>max) max=b;
    // if(c>max) max=c;
    // printf("%d\t%d",min,max);

//uyga vazifa 1 masala
    // int son;
    // printf("sonni kiriting: ");
    // scanf("%d",&son);
    // if(son>=0&&son<=99999){
    //     if(son>=0&&son<=9){
    //         puts("bir xonali son ");
    //     }else if(son>=10&&son<=99){
    //         puts("ikki xonali son ");
    //     }else if(son>=100&&son<=999){
    //         puts("uch xonali son");
    //     }else if(son>=1000&&son<=9999){
    //         puts("tort xonali son");
    //     }else{
    //         puts("besh xonali son");
    //     }
    // }else{
    //     puts("juda katta son");
    // }

//3 masala
    // int son;
    // printf("raqam kirgizzing: ");
    // scanf("%d",&son);
    // if(son>=1&&son<=7){
    //     if(son>=1&&son<=5){
    //         puts("ish kunlari ");
    //     }else{
    //         puts("dam olish kunlari ");
    //     }
    // }else{
    //     puts("bunday kun yoq");

   //4 masala
    // char ch;
    // printf("belgi kiriting: ");
    // scanf("%c",&ch);
    // if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
    //     printf("unli harf");
    // }else if(ch>='a'&&ch<='z'){
    //     printf("undosh harf");
    // }else{
    //     printf("bunday harf yoq");
    // }
     

//ortasini chiqaradigan

    // float a,b,c;
    // printf("1chi kasr son kiriting: ");
    // scanf("%f",&a);
    // printf("2chi kasr son kiriting: ");
    // scanf("%f",&b);
    // printf("3chi kasr son kiriting: ");
    // scanf("%f",&c);
    // if(a>b&&a<c||a>c&&a<b){
    //     printf("%f",a);
    // }else if(b>a&&b<c||b>c&&b<a){
    //     printf("%f",b);
    // }else if(c>a&&c<b||c<a&&c>b){
    //     printf("%f",c);
    // }else{
    //     printf("xamma son teng");
    
    // }



// 2 masala
//     char a;
//     printf("harf kiriting: ");
//     scanf("%c",&a);
//     if(a>='A'&&a<='Z'){
//         printf("%c",a);
//     }else if(a>='a'&&a<='z'){
//         a=a-32;
//         printf("%c",a);
//     }else{
//         printf("bunday harf yoq ");
//     }




//     Foydalanuvchi kiritgan son 5ga va 3ga qoldiqsiz bǒlinsa FIZZBUZZ
// aks holda agar 5ga bǒlinsa FIZZ
// aks holda agar 3ga bǒlinsa BUZZ
// satrlari ekranga chiqarilsin

// Input: 15
// FIZZBUZZ

// Input: 10
// FIZZ

// Input:
// 12
// BUZZ

    // int son;
    // printf(" sonni kiriting : ");
    // scanf("%d",&son);
    // if(son%5==0&&son%3==0){
    //     printf("FIZZBUZ");
    // }else if(son%5==0){
    //     printf("FIZZ");
    // }else{
    //     printf("BUZZ");
    // }







//     Foydalanuvchi char kiritsin.

// Agar:

// + → "qo'shish"

// - → "ayirish"

// * → "kopaytirish"

// / → "bolish"


    // char belgi;
    // printf("belgi kiriting: ");
    // scanf("%c",&belgi);
    // if(belgi=='+'){
    //     printf("qoshish");
    // }else if(belgi=='-'){
    //     printf("ayirish");
    // }else if (belgi=='*'){
    //     printf("kopaytirish");
    // }else if(belgi=='/'){
    //     printf("bolish");
    // }else{
    //     printf(" bunday belgi yoq");
    // }




//     Foydalanuvchi char kiritsin.
// Agar u katta harf bo‘lsa → kichik harfga aylantiring
// Misol
// Input
// T
// Output
// t



    // char harf;
    // printf("harf kiriting ");
    // scanf("%c",&harf);
    // if(harf>='a'&&harf<='z'){
    //     printf("%c",harf);
    // }else if(harf>='A'&&harf<='Z'){
    //     harf=harf+32;
    //     printf("%c",harf);
    // }else{
    //     printf("bunday harf mavjud emas");
    // }





// Foydalanuvchi 3 ta son kiritsin.
// Agar sonlar musbat bo‘lsa, ularning yig'indisini chiqarish, aks holda "manfiy son bor" chiqaring.
// Input
// 4 6 2
// Output
// 12

    // int a,b,c;
    // printf("1 chi sonni kiriting: ");
    // scanf("%d",&a);
    //  printf("2 chi sonni kiriting: ");
    // scanf("%d",&b);
    //  printf("3 chi sonni kiriting: ");
    // scanf("%d",&c);
    // if(a>0&&b>0&&c>0){
    //     printf("%d",a+b+c);
    // }else{
    //     printf("sonlarni orasida manfiy son bor");
    // }

//qoshimcha 1
//     Shart:
//  Foydalanuvchi bir belgi (char) kiritadi. Siz dastur orqali quyidagilarni aniqlashingiz kerak:
// Agar belgi raqam (0–9) bo‘lsa, ekranga "Raqam kiritildi" deb chiqaring.
// Agar belgi harf (A–Z yoki a–z) bo‘lsa, ekranga "Harf kiritildi" deb chiqaring.
// Agar boshqa belgi bo‘lsa, "Noma’lum belgi" deb chiqaring.

//    char belgi;
//    printf("biron belgi kiriting: ");
//    scanf("%c",&belgi);
//    if(belgi>='0'&&belgi<='9'){
//     printf("raqam kiritildi:");
//    }else if((belgi>='A'&&belgi<='Z')||(belgi>='a'&&belgi<='z')){
//     printf("harf kiritildi: ");
//    }else{
//     printf("nomalum belgi kiritildi");
//    }

//qoshimcha 2

//Shart:
//Foydalanuvchi 1 dan 99999 gacha bo‘lgan son (int) kiritadi. Dastur ekranga shu son necha xonali ekanligini chiqarishi kerak.

    // int son;
    // printf("son kiriting: ");
    // scanf("%d",&son);
    // if(son>=1&&son<=99999){
    //     if(son>=1&&son<=9){
    //         printf("son bir xonali ");
    //     }else if(son>=10&&son<=99){
    //         printf("son ikki xonali ");
    //     }else if(son>=100&&son<=999){
    //         printf("son uch xonali ");
    //     }else if(son>=1000&&son<=9999){
    //         printf("son tort xonali ");
    //     }else{
    //         printf("son besh xonali ");
    //     }
    // }else{
    //     printf("juda xam katta son kiritildi ");
    // }



//harorat 

    //  int son;
    //  printf("haroratni kirigizing: ");
    //  scanf("%d",&son);

    // if(son>=-100&&son<=100){

    //  if(son>=30){
    //     printf("issiq");

    //  }else if(son>15&&son<29){
    //     printf("ortacha");

    //  }else{
    //     printf("sovuq");
    //  }
    // }else{
    //     printf("haroratni togri kirting");
    // }




//Foydalanuvchi butun son kiritadi. Agar son musbat bo‘lsa ekranga "Musbat son" chiqsin, aks holda "Manfiy son" chiqsin


    // int son;
    // printf("sonni kiriting:  ");
    // scanf("%d",&son);
    // if(son>0){
    //     printf("musbat son");
    // }else{
    //     printf("manfiy son");
    // }


//Foydalanuvchi son kiritadi. Agar son juft bo‘lsa "Juft", aks holda "Toq" chiqsin.

    // int son;
    // printf("sonni kirting" );
    // scanf("%d",&son);
    // if(son%2==0){
    //     printf("juft son ");
    // }else{
    //     printf("toq son ");
    // }



//Foydalanuvchi ikki ta son kiritadi. Qaysi son katta ekanligini chiqaring.



    // int son1,son2;
    // printf("birinchi sonni kiriting: ");
    // scanf("%d",&son1);
    // printf("ikkinchi sonni kiriting: ");
    // scanf("%d",&son2);

    // if(son1>son2){
    //     printf("birinchi son katta %d\n",son1);
    // }else{
    //     printf("ikkinchi son katta %d\n",son2);
    // }



//Foydalanuvchi son kiritadi. Agar son 0 ga teng bo‘lsa "Nol" chiqsin.

// Agar:

// musbat bo‘lsa "Musbat"

// manfiy bo‘lsa "Manfiy"

    // int son;
    // printf("son kiriting: ");
    // scanf("%d",&son);

    //     if(son>0){
    //         printf("musbat son ");
    //     }else if(son<0){
    //         printf("manfiy son");
    //     }else{
    //         printf("son 0 ga teng");
    //     }




//Foydalanuvchi uch xonali son kiritadi. Agar son 3 xonali bo‘lsa "3 xonali" chiqsin, aks holda "3 xonali emas" chiqsin.

    // int son;
    // printf("3 xonali son kiriting: ");
    // scanf("%d",&son);

    // if(son>=100&&son<=999){
    //     printf("3 xonali");
    // }else{
    //     printf("3 xonali emas");
    // }



//Foydalanuvchi baho kiritadi.

// Agar:

// 90-100 → "A"

// 70-89 → "B"

// 50-69 → "C"

// 0-49 → "F"


    // int baho;
    // printf("Ballingizni kiriting: ");
    // scanf("%d",&baho);

    // if(baho>=0&&baho<=100){
    //     if(baho>=90&&baho<=100){
    //         printf("A");
    //     }else if(baho>=70&&baho<=89){
    //         printf("B");
    //     }else if(baho>=50&&baho<=69){
    //         printf("C");
    //     }else{
    //         printf("F");
    //     }
    // }else{
    //     printf("xato ball kiritdingiz");
    // }




//Foydalanuvchi yil kiritadi. Agar yil kabisa yili bo‘lsa "Kabisa yili" chiqsin.

// Kabisa qoidasi:  yil % 4 == 0


    // int yil;
    // printf("yil kiriting: ");
    // scanf("%d",&yil);

    // if(yil%4==0){
    //     printf("kabisa yili ");
    // }else{
    //     printf("oddiy yill");
    // }


   // Foydalanuvchi uchta son kiritadi. Eng kattasini chiqaring.

    // int son,son1,son2;
    // printf("son kirting : ");
    // scanf("%d",&son);
    //  printf("son kirting : ");
    // scanf("%d",&son1);
    //  printf("son kirting : ");
    // scanf("%d",&son2);

    // if(son>son1&&son>son2){
    //     printf("%d eng kattasi ",son);
    // }else if(son1>son&&son1>son2){
    //     printf("%d eng kattasi ",son1);
    // }else{
    //     printf("%d eng kattasi ",son2);
    // }



//     Foydalanuvchi 3 xonali son kiritadi.
// Agar sonning birinchi va oxirgi raqami teng bo‘lsa "Palindrome" chiqsin.

    // int son,yuzlik,birlik;
    // printf("son kiriting: ");
    // scanf("%d",&son);

    // yuzlik=son/100;
    // birlik=son%10;
    
    // if(yuzlik==birlik){
    //     printf("palindrome");
    // }else{
    //     printf("%d bu son palidrome emas",son);
    // }




}