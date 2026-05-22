#include <stdio.h>
#include <ctype.h>
int main(){

    // int a;
    // printf("oy raqamini kiriting:");
    // scanf("%d",&a);

    // switch(a){
    //     case 1:
    //         printf("yanvar 31 kundan iborat");
    //         break;
    //     case 2:
    //         printf("fevral 28 kundan iborat");
    //         break;
    //     case 3:
    //         printf("mart 31 kundan iborat");
    //         break;
    //     case 4:
    //         printf("aprel 31 kundan iborat");
    //         break;
    //     case 5:
    //         printf("may 30 kundan iborat");
    //         break;
    //     case 6:
    //         printf("iyun 30 kundan iborat");
    //         break;
    //     case 7:
    //         printf("iyul 31 kundan iborat");
    //         break;
    //     case 8:
    //         printf("avgust 30 kundan iborat");
    //         break;
    //     case 9:
    //         printf("sentabr 31 kundan iborat");
    //         break;
    //     case 10:
    //         printf("oktabr30 kundan iborat");
    //         break;
    //     case 11:
    //         printf("noyabr 31 kundan iborat");
    //         break;
    //     case 12:
    //         printf("dekabr 31 kundan iborat");
    //         break;
    //     default:
    //     printf("bunday oy mavjud emas");
        
    // }



    // int a;
    // printf("oy raqamini kiriting: ");
    // scanf("%d",&a);

    // switch(a){
    //     case 12:
    //     case 1:
    //     case 2:
    //         printf("winter");
    //         break;
    //     case 3:
    //     case 4:
    //     case 5:
    //         printf("spring");
    //         break;
    //     case 6:
    //     case 7:
    //     case 8:
    //         printf("summer");
    //         break;
    //     case 9:
    //     case 10:
    //     case 11:
    //         printf("autom");
    //         break;
    //     default:
    //         printf("bunday oy mavjud emas");
        
    // }



    // int a;
    // printf("hafta kunini kiriting: ");
    // scanf("%d",&a);

    // switch(a){
    //     case 1:
    //     case 2:
    //     case 3:
    //     case 4:
    //     case 5:
    //         puts("ish kuni");
    //          break;
    //     case 6:
    //     case 7:
    //         puts("dam olish kuni");
    //          break;
    //     default:
    //         puts("bunday kun yoq");

    // }


//kiritilgan harf unlimi undoshmi shuni aniqlovchi dastur tuzing
//el=='a' || el=='e' || el=='u' || el=='i' || el=='o' || el=='O' || el=='I' || el=='U' || el=='E' || el=='A'
//  #include <ctype.h>
//     char el;
//     printf("harfni kiriting: ");
//     scanf("%c",&el);
//     switch(isalpha(el)!=0){
//         case 1:
//             switch(el){
//                 case 'a':
//                 case 'e':
//                 case 'u':
//                 case 'i':
//                 case 'o':
//                 case 'O':
//                 case 'I':
//                 case 'U':
//                 case 'E':
//                 case 'A':
//                     printf("unli harf");
//                     break;
//                     default:
//                     puts("undosh harf");
//             }
//             break;
//         case 0:
//             printf("harf emas");
//             break;
//     }
   



    // int son;
    // printf("sonni kiriting: ");
    // scanf("%d",&son);
    //     switch(son>=0&&son<=50){
    //         case  1:
    //             printf("boshlovchi");
    //             break;
    //         case 0:
    //             switch(son>=51&&son<=150){
    //                 case 1:
    //                 printf("orta");
    //                 break;
    //             case 0:
    //                 switch(son>=151&&son<=300){
    //                     case 1:
    //                     printf("yaxshi");
    //                     break;
    //                 case 0:
    //                     switch(son>=301&&son<=400){
    //                         case 1:
    //                         printf("alo darajada");
    //                         break;
    //                     case 0:
    //                         printf("hato qiymat kiritdingiz");
    //                     }
                        
    //                 }
    //             }
            
    //     }


    // char a, b;
    // printf("'a' harfini kiriting: ");
    // scanf("%c", &a);
    // printf("'b' harfini kiriting: ");
    // scanf(" %c", &b);

    // a = tolower(a);
    // b = tolower(b);

    // switch (a == b)
    // {
    // case 1:
    //     printf("True");
    //     break;
    // case 0:
    //     printf("False");
    //     break;
    // }



//uyga vazifa 1 masala


    // char el;
    // printf("belgini kiriting: ");
    // scanf(" %c", &el);

    // switch(el){
    //     case '+':
    //         printf("qoshish");
    //         break;
    //     case '-':
    //         printf("ayirish");
    //         break;
    //     case '*':
    //         printf("kopaytirish");
    //         break;
    //     case '/':
    //         printf("bolish");
    //         break;
    //     default:
    //         printf("notog'ri amal");
    // }



//uyga vazifa 2 masala


    // char el;
    // printf("belgini kirgizing: ");
    // scanf("%c",&el);

    // switch(el){
    //     case 'A':
    //         printf("alo ");
    //         break;
    //     case 'E':
    //         printf("yaxshi");
    //         break;
    //     case 'F':
    //         printf("yomon");
    //         break;
    // default:
    //         printf("notogri belgi kiritildi");

    // }



//uyga vazifa 3 masala


    // int son;
    // printf("son kiriting: ");
    // scanf("%d",&son);

    // switch(son){
    //     case 1 ... 10:
    //         printf("meyorida");
    //         break;
    //     case 0:
    // default:
    //         printf("meyoridan oshdi");

    // }


// uyga vazifa 4 masala


    // int son;
    // printf("bal kiriting: ");
    // scanf("%d",&son);

    // switch(son){
    //     case 1 ... 60:
    //         printf("imtihondan yiqildingiz");
    //         break;
    //     case 61 ... 100:
    //         printf("imtihondan otdingiz ");
    //         break;
    // default:
    //         printf("notog'ri ball kiritdingiz");
    // }


//qoshimcha vazifa 1


    // int son;
    // printf("parolni kiriting: ");
    // scanf("%d",&son);

    // switch(son == 1234){
    //     case 1:
    //         printf("kirishga ruhsat ");
    //         break;
    //     case 0:
    // default:
    //         printf("xato parol ");
    //         break;
    // }


//qoshimcha vazifa 2


    // int son;
    // printf("yoshingizni kiriting: ");
    // scanf("%d",&son);

    // switch(son){
    //     case 0 ... 12 :
    //         printf("siz hali bolasiz");
    //         break;
    //     case 13 ... 19 :
    //         printf("siz osmir yoshdasiz");
    //         break;
    //     case 20 ... 59 :
    //         printf("siz katta yoshdasiz");
    //         break;
    //     case 60 ... 99:
    //         printf("siz qarisiz");
    //         break;
    // default:
    //         printf("xato yosh kiritingiz");
    //         break;
            
    //     }


//qoshimcha vazifa 3
//(if mumkin) 



    // char el;
    // printf("kichik harf kiriting: ");
    // scanf("%c",&el);
    // if(el=='z'){
    //     printf("oxirgi xarf");
    // }else if(el>='a'&&el<='z'){
    //     printf("keyingi harf %c",el+1);
    // }else{
    //     printf("bunday harf yoq ");
    // }



//qoshimcha vazifa 4


    // char el;
    // printf("belgi,harf yoki raqam kiriting: ");
    // scanf("%c",&el);

    // if(isdigit(el)){
    //     printf("bu raqam ");
    // }else if (isalpha(el)){
    //     printf("bu harf ");
    // }else{
    //     printf("bu maxsus belgi ");
    // }


//qoshimcha vazifa 5



    // int son;
    // printf("soatni kiriting: ");
    // scanf("%d",&son);


    // switch(son){
    //     case 5 ... 11 :
    //         puts("ertalab");
    //         break;
    //     case 12 ... 17:
    //         puts("kunduz");
    //         break;
    //     case 18 ... 21 :
    //         puts("kechqurun");
    //         break;
    //     case 22 ... 23:
    //     case 0 ... 4:
    //         puts("tun");
    //         break;
    // default:
    //         puts("bunday soat yoq");
    // }



//qoshimcha vazifa 6
//Foydalanuvchiga menyu ko‘rsatiladi:


    // int menu;
    // printf("1= choy\n");
    // printf("2= qahva\n");
    // printf("3= sharbat\n");
    // printf("ichimlik turini tanlang: ");
    // scanf("%d",&menu);

    // switch(menu){
    //     case 1: 
    //         printf("siz choy tanladingiz");
    //         break;
    //     case 2:
    //         printf("siz qahva tanladingiz ");
    //         break;
    //     case 3:
    //         printf("siz sharbat tanladingiz");
    //         break;
    //     default:
    //         printf("bunday ichimlik mavjud emas");
    //         break;
    // }




// 1. Kalkulyator 



    // int a,b;
    // char el;
    // printf("birinchi sonni  kiritting: ");
    // scanf("%d",&a);

    //  printf("Amalni kiriting ");
    // scanf(" %c", &el);

    // printf("ikkinchi sonni kiriting: ");
    // scanf("%d",&b);
  
    // switch(el){
    //     case '+':
    //         printf("%d+%d=%d",a,b,a+b);
    //         break;
    //     case '-':
    //         printf("%d-%d=%d",a,b,a-b);
    //         break;
    //     case '*':
    //         printf("%d*%d=%d",a,b,a*b);
    //         break;
    //     case '/':
    //     if(b!=0){
    //         printf("%d/%d=%d",a,b,a/b);
    //     }else{
    //         puts("0 ga bolinishi mumkin emas");
    //     }
    //      break;
    //      default:
    //         puts("notogri amal kiritildi ");

        
    // }



//qoshimcha masala 
    // int a,b ;
    // printf("raqamni kiriting: ");
    // scanf("%d",&a);
    // printf("raqamni kiriting: ");
    // scanf("%d",&b);


    // switch(a>b){
    //     case 1:
    //         printf("a son katta ");
    //         break;
    //         case 0:
    //     switch(a<b){
    //         case 1:
    //         printf("b son katta ");
    //         break;
    //         case 0:
    //     default:
    //         printf("ikkita son teng ");
    //     }
    // }




    

}


    

