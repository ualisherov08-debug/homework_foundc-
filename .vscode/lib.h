void Ali(void){
    for(int i=1; i<=5; i++){
        puts("ALI");
    }
}

void Yosh(int a){
    printf("Siz %d da siz!!!", 2026-a);
}

void Kattasi(int a, int b, int c){
    return;
    if(a>b && a>c){
        printf("%d ", a);
    }else if(b>c){
        printf("%d", b);
    }else{
        printf("%d", c);
    }
}

int Test(void){
    return 5;
}

int Yil(int a){
    return 2026 - a;
}

int Kvadrat(int b){
    return b * b;
}

int Daraja(int a, int b){
    int kopayta = 1;
    for(int i=1; i<=b; i++){
        kopayta = kopayta * a;
    }
    return kopayta;
}

int absolute_value(int num){
    if(num < 0) {
        num *= -1; // num = num * -1;
    }
    return num;
}

int get_alphabet_position(char c){
    if(c>='a' && c<='z'){ // islower(c)
        return c - 96;
    }else if(c>='A' && c<='Z'){
        return c - 64;
    }else{
        return 0;
    }
}

void OddEven(int a){
    if(a%2){
        puts("TOQ");
    }else{
        puts("JUFT");
    }

    // shart ? True : False;
    a % 2 ? puts("TOQ") : puts("JUFT");
}


void Change(int son){
    son = 100;
}


int ayirma(int a, int b){
    return a - b;
}

int yegindi(int a, int b){
    return a + b;
}

int kopaytma(int a, int b){
    return a * b;
}

int bolinma(int a, int b){
    return a / b;
}

void kalkulator(int son1, int son2, char ishora){
    if(ishora == '+'){
        printf("%d + %d = %d", son1, son2, yegindi(son1, son2));
    }else if(ishora == '-'){
        printf("%d - %d = %d", son1, son2, ayirma(son1, son2));
    }else if(ishora == '*'){
        printf("%d * %d = %d", son1, son2, kopaytma(son1, son2));
    }else if(ishora == '/'){
        son2 == 0 ? printf("Sonni 0 ga bo'lib bo'lmaydi") : printf("%d / %d = %d", son1, son2, bolinma(son1, son2));
    }
}

void isStrong(int son){

    int kaskad = son, sum=0;

    while(kaskad){
        int fakt = 1;
        printf("\n[%d] -> (%d) -> <%d>", kaskad, kaskad%10, fakt);
        for(int i=1; i<=kaskad%10; i++){
            printf("\n\t%d", i);
            fakt *= i;
        }
        printf("\n\tFAKT: %d\n", fakt);
        sum+=fakt;
        kaskad /= 10;
    }

    son == sum ? puts("STRONG NUMBER") : puts("NOT STRONG NUMBER");
}


int Factorial(int x){
    int fact = 1;
    for(int i=1; i<=x; i++){
        fact *= i;
    }
    return fact;
}

// void isStrong(int son){
//     int kaskad = son, sum=0;
//     while(kaskad){
//         sum += Factorial(kaskad%10);
//         kaskad /= 10;
//     }
//     son == sum ? puts("STRONG NUMBER") : puts("NOT STRONG NUMBER");
// }

void scanArr(int a[], int n){
    for(int i=0; i<n; i++){
        scanf("%d", &a[i]);
    }
}

void printArr(int a[], int n){
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }
}

int SumPositiveNums(int a[], int n){
    int sum = 0;
    for(int i=0; i<n; i++){
        if(a[i] > 0){
            sum += a[i];
        }
    }
    return sum;
}

void LeftShift(int arr[], int n){
    int a = arr[0];

    for(int i=1; i<n; i++){
        arr[i-1]=arr[i];
    }

    arr[n-1] = a;
}

int Number(int arr[], int n){
    int son = 0;
    for(int i=0; i<n; i++){
        if(arr[i]>=0 && arr[i]<=9){
            son = son * 10 + arr[i];
        }
    }
    return son;
}

void BubbleSort(int arr[], int n){
    for(int i=0; i<n-1; i++){
        for(int x=0; x<n-1-i; x++){
            if(arr[x] > arr[x+1]){
                int c = arr[x];
                arr[x] = arr[x+1];
                arr[x+1] = c;
            }
        }
    }
}

void ScanMultiArr(int n, int m, int arr[n][m]){
    for(int i=0; i<n; i++){
        for(int x=0; x<m; x++){
            scanf("%d", &arr[i][x]);
        }
    }
}

void PrintMultiArr(int n, int m, int arr[n][m]){
    for(int i=0; i<n; i++){
        for(int x=0; x<m; x++){
            printf("%d ", arr[i][x]);
        }
        puts("");
    }
}

int SumMultiArr(int n, int m, int arr[n][m]){
    int sum = 0;
    for(int i=0; i<n; i++){
        for(int x=0; x<m; x++){
            sum += arr[i][x];
        }
    }
    return sum;
}



int randomSon(int min, int max) {
    return min + rand() % (max - min + 1);
}




void katta_ol(int n,int a[n][n], int b[n][n], int c[n][n]) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(a[i][j] > b[i][j]) {
                c[i][j] = a[i][j];
            } else {
                c[i][j] = b[i][j];
            }
        }
    }
}



