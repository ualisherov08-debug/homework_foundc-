#include <stdio.h>

int main(){

    // int a,b;
    // printf("birinchi sonni kiriting:");
    // scanf("%d",&a);
    // printf("ikkinchi sonni kiriting:");
    // scanf("%d",&b);
    // int qoshuv=a+b;
    // printf("%d + %d=%d\n",a,b,qoshuv);
    // int ayiruv=a-b;
    // printf("%d - %d=%d\n",a,b,ayiruv);
    // int kopaytma=a*b;
    // printf("%d * %d=%d\n",a,b,kopaytma);
    // int bolinma=a/b;
    // printf("%d / %d=%d\n",a,b,bolinma);
    // int foiz=a%b;
    // printf("%d %% %d=%d\n",a,b,foiz);
    // return 0;


    // int son;
    // printf("3 xonali son kiriting:");
    // scanf("%d",&son);

    // int birlar=son%10;
    // int onlar=son/10%10;
    // int yuzlar=son/100;

    // int natija=birlar*100+onlar*10+yuzlar;
    // printf("%d",natija);



    // int son;
    // printf("4 xonali son kiriting:");
    // scanf("%d",&son);

    // int birlar =son%10;
    // int onlar =son/10%10;
    // int yuzlar=son/100%10;
    // int minglar=son/1000;

    // int natija1=birlar+minglar;
    // printf("%d\n",natija1);
    // int natija2=onlar+yuzlar;
    // printf("%d\n",natija2);
    // int natija =natija1-natija2;
    // printf("natija: %d",natija);


    // int a,b,c,i=1;
    // printf("birinchi sonni kiriting:");
    // scanf("%d",&a);
    // printf("ikkinchi sonni kiriting:");
    // scanf("%d",&b);
    // c=b-a;
    // i=c-1;
    // printf("%d dan %d ga qadar %d son bor",a,b,i);


    
    // int age, experience, dateOfBirth;
    // printf("Yoshingizni kiriting: ");
    // scanf("%d", &age);
    // printf("Ish tajribangizni kiriting: ");
    // scanf("%d", &experience);
    // printf("Tugilgan yilingizni kiriting: ");
    // scanf("%d", &dateOfBirth);
    // printf("Mening ismim John. Men %d-yilda Sirdaryoda tug'ilganman.\n", dateOfBirth);
    // printf("Yoshim %dda. Hozirda %d yillik ish tajribasiga egaman.\n", age, experience);
    // return 0;







    // 1) Foydalanuvchi 5ta fandan olgan bahosini kiritadi sizning vazifangiz 
    // foydalanuvchi örta hisobda nechchi baho olganligini ekranga chiqarish. 
     
    // int birinchifan,ikkinchifan,uchinchifan,tortinchifan,beshinchifan;
    // int umumiy;
    // printf("birinchi fandan olgan bahoingizni kiriting:");
    // scanf("%d", &birinchifan);
    // printf("ikkinchi fandan olgan bahoingizni kiriting:");
    // scanf("%d", &ikkinchifan);
    // printf("uchinchi fandan olgan bahoingizni kiriting:");
    // scanf("%d", &uchinchifan);
    // printf("tortinchi fandan olgan bahoingizni kiriting:");
    // scanf("%d", &tortinchifan);
    // printf("beshinchi fandan olgan bahoingizni kiriting:");
    // scanf("%d", &beshinchifan);
    // umumiy=(birinchifan+ikkinchifan+uchinchifan+tortinchifan+beshinchifan)/5;
    // printf("sizning ortacha bahoyingiz %d", umumiy);
    // return 0;



    // 2) Uch honali son berilgan, Uning raqamlari teskari yozilishidan hosil bo'lgan sonni ekranga chiqaring:
    // a = 253
    //natija: 352
    

    // int son;
    // printf("3 xonali son kiriting:");
    // scanf("%d",&son);
    // int birlar = son%10;
    // int onlar = son/10%10;
    // int yuzlar=son/100;
    // int natija = birlar*100+onlar*10+yuzlar;
    // printf("bu raqamning teskari yozilishi %d mana shunday",natija);
    // return 0;
    


    // 3) number nomli variable e'lon qiling va unga foydalanuvchidan qiymat qabul qiling (2 xonali son). 
    // Shu 2 xonali sonning raqamlari o'rni almashgan xolda number ga yana o'zlashtiring, Masalan:
    // Input:
    // 45
    // Output:
    // 54
    // Input:
    // 73
    // Output:
    // 37

    // int son;
    // printf("ikki xonali son kiriting:");
    // scanf("%d",&son);
    // int birlar=son%10;
    // int onlar=son/10%10;
    // int number=birlar*10+onlar;
    // printf("2 xonali sonning raqamlari almashgan xolda mana shunday %d ",number);
    // return 0;




// 4) Ekranga:
// *       *
//   *   *
//     *
//   *   *
// *        * shu sahkilni chiqarish




// printf("*    *\n");
// printf(" *  *\n");
// printf("  *\n");
// printf(" * *\n");
// printf("*   *\n");
// return 0;


// int yil1;
// int yil2;
// printf("tug'ilgan yilingizni kiriting:");
// scanf("%d",&yil1);
// printf("hozirgi yilni kiriting:");
// scanf("%d",&yil2);
// printf("siz %d yoshdasiz.",yil2-yil1);
// return 0;






// Shart:
// Foydalanuvchi kunlar sonini kiritadi. Shu kunlar soni soat, minut va soniya ko‘rinishida qancha bo‘lishini aniqlang.
// Misol uchun natija:

// int kun;
// printf("kunlar sonini kiriting:");
// scanf("%d",&kun);
// int soat=24;
// int minut=60;
// int soniya =60;
// printf("natija \n");
// printf("%d kun %d soat \n",kun,kun*soat);
// printf("%d kun %d minut \n ",kun,kun*soat*minut);
// printf("%d kun %d soniya \n",kun,kun*soat*minut*soniya);
// return 0;





// Foydalanuvchi tug‘ilgan oy va kunini kiritadi. 
// Dastur 1-yanvardan boshlab tug‘ilgan kungacha nechta kun o‘tganini hisoblaydi.


// int oy,kun;
// printf("tug'ilgan oyingizni kiriting (1-12):");
// scanf("%d",&oy);
// printf("tugilgan kuningizni kirting (1-30):");
// scanf("%d",&kun);
// int otgankun=0;
// int oyvakun=30;
//  for(int i = 0; i < oy - 1; i++) {
//         otgankun += oyvakun;
//     }
//     otgankun+=kun;
//     printf("1-yanvardan %d-%d gacha %d kun otgan.\n", kun, oy,otgankun);
// return 0;



// Foydalanuvchi 5 ta fandan 100 ballik tizimdagi baholarini kiritadi.
// Shu baholar asosida o‘rtacha GPA sini hisoblang.




// int b1,b2,b3,b4,b5;
// printf("birinchi fandan bahoyizni kiriting:");
// scanf("%d", &b1);
// printf("ikkinchi fandan bahoyingizni kiriting:");
// scanf("%d",&b2);
// printf("uchinchi fandan bahoyingizni kirting:");
// scanf("%d", &b3);
// printf("tortinchi  fandan bahoyingizni kirting:");
// scanf("%d", &b4);
// printf("beshinchi fandan bahoyingizni kirting:");
// scanf("%d", &b5);
// int umumiy=(b1+b2+b3+b4+b5)/5;
// printf("sizning ortacha GPA balingiz %d\n",umumiy);




// 5 masala
    // int i, n,c;
    // for(i = 1; i <= 10; i++) {         
    //     for(n = 1; n <= 10; n++) {  
    //         {for(c=11;c<=20;c++)
    //        printf("%d x %d = %d\t", n, i, n*i);
    //        printf("%d x %d = %d\t",c,i,c*i);
    //      }    
    //      printf("\n");
    //     }
     
    // }




// Foydalanuvchidan son qabul qilib, uning kvadratini hisoblang va chiqaring.

// int son;
// printf("son kiriting:");
// scanf("%d",&son);

// int kvadrat = son*son;
// printf("siz kiritgan sonning kvadrati %d\n",kvadrat);






// Foydalanuvchidan son qabul qilib, u toq yoki juft ekanligini aniqlang.

// int son;
// printf("soni kiriting:");
// scanf("%d",&son);

// if(son%2==0){
//     printf("%d siz kiritgan son juft \n",son);
// } else{ 
//     printf("%d siz kiritgan son toq \n" , son);
// }
// return 0;




//kvadrat tomoni a berilgan uning perimetri anilansin p=4*a

// int son;
// printf("sonni kirgizing:");
// scanf("%d",&son);
// int kvadrat=4*son;
// printf("siz kiritgan %d perimetri = %d",son,kvadrat);
// return 0;



//kvadrat tomoni a berilgan uning yuzasi anilansin y=a*a

// int son;
// printf("sonni kirgizing :");
// scanf("%d",&son);
// int yuza=son*son;
// printf("siz kiritgan %d ni yuzasi=  %d",son,yuza);
// return 0;



//to'g'ri tortburchakning tomonllari berilgan a va b uning yuzasi s=a*b va p=2*(a+b) perimetri aniqlansin.

// int a,b;
// printf("birinchi sonni kirgizing:");
// scanf("%d",&a);
// printf("ikkinchi sonni kiriting:");
// scanf("%d",&b);
// int s=a*b,p=2*(a+b);
// printf("siz kiritgan sonlarni yuzasi=%d\n",s);
// printf("siz kiritgan sonlarni perimetri=%d\n",p);
// return 0;



// aylanani diametri berilgan d uning uzunligi anilansin.L=pi*d,pi=3.14.

// int d;
// float pi=3.14;
// printf("diametrini kirgizing:");
// scanf("%d",&d);
// float L=pi*d;
// printf("aylanani uzunligi = %f",L);
// return 0;



//kubni yon tomoni a berilgan uning hajmini  v=(a*a*a)ni va tola sirtni s=6*(a*a) aniqlansin

// int a;
// printf("kubni yon tomonini kirgizing:");
// scanf("%d",&a);
// int v=(a*a*a);
// int s=6*(a*a);
// printf("kubni hajmi %d\n",v);
// printf("kubni tola sirti %d\n",s);
// return 0;



//paralelopepidni tomonlari a,b,c berilgan uning hajmi v=a*b*c va tola sirti s=2*(a*b+b*c+a*c) aniqlansin

// int a,b,c;
// printf("sonlarni kirgizing:");
// scanf("%d",&a);
// scanf("%d",&b);
// scanf("%d",&c);
// int v=a*b*c;
// int s=2*(a*b+b*c+a*c);
// printf("paralelopidni hajmi==%d\n",v);
// printf("paralelopidni tola sirti==%d\n",s);
// return 0;






 


}

