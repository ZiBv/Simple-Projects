#include <stdio.h>
#include <conio.h>

int factorial(int n){
    int count;
    count = n;
    if( n == 0){
        n = 1;
        return n;
    }
        
    while(count > 1){
        --count;
        n = n * count;
    }
    return n;

}
int factorial_forswitch(int n){
    int count, total;
    count = n;
    if( n == 0){
        total = 1;
        printf("\nAnswer: ");
        printf("%d", total);
        return total;
    }
    while(count > 1){
        --count;
        n = n * count;
    }
    total = n;
    printf("\nAnswer: ");
    printf("%d", total);
    return total;
}
int permutation1(int n, int r){
    int k = n - r, total;
    int a = factorial(n);
    int b = factorial(k);
    
    total = a / b;
    printf("\nAnswer: ");
    printf("%d", total);
    
    return total;
}
int permutation_circle(int n){
    int k = n - 1, total;
    int b = factorial(k);
    
    
    printf("\nAnswer: ");
    printf("%d", b);
    
    return b;
}
int combination(int n, int r){
    int k = n - r, total;
    int a = factorial(n);
    int b = factorial(k);
    int c = factorial(r);
    
    b = c * b;
    total = a / b;
    
    printf("\nAnswer: ");
    printf("%d", total);
    
    return total;
}  
int permutation_repitition(int n, int ask){
    int num = factorial(n);
    int mn[ask];
    int start = 0, totals = 1, b;
    for (int i = 1; i < mn[ask]; i++){
        printf("\nGive n%d = ", i);
        scanf("%d", &mn[i]);
        b = mn[i];
        int s = factorial(b);
        totals = totals * s;
    }
    totals = num / totals;
    printf("Answer: %d", totals);
}

int main(){
    int input, totals, arrange, method;
    char choice;
 /*   printf("give a number: ");
    scanf("%d", &input);
    factorial(input); */
 /*   printf("give a total and arrangements: \n");
    scanf("%d%d", &totals, &arrange);
    permutation1(totals, arrange); */
 /*   printf("give a total and arrangements: \n");
    scanf("%d%d", &totals, &arrange);
    combination(totals, arrange); */
    /*printf("give a number: ");
    scanf("%d", &input);
    factorial(input); */
    do{
        printf("Permutation and Combination formula:\n");
        printf("1. Factorial\n2. nPr\n3. nCr\n4. n-1\n5. n/a,b,c..\n");
        printf("Input a number based on the choices above:\n");
        printf("choice: ");
        scanf("%d", &method);
        
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
        switch (method) {
        case 1:
            printf("\nFACTORIAL FORMULA:");
            printf("\nGiven: ");
            printf("\nn = ");
            scanf("%d", &input);
            factorial_forswitch(input);
            break;
        case 2:   
            printf("\nnPr FORMULA:");
            printf("\nGiven: ");
            printf("\nn = ");
            scanf("%d", &totals);
            printf("r = ");
            scanf("%d", &arrange);
            permutation1(totals, arrange);
            break;
        case 3:
            printf("\nnCr FORMULA:");
            printf("\nGiven: ");
            printf("\nn = ");
            scanf("%d", &totals);
            printf("r = ");
            scanf("%d", &arrange);
            combination(totals, arrange);   
            break; 
        case 4:   
            printf("\nn-1 FORMULA:");
            printf("\nGiven: ");
            printf("\nn = ");
            scanf("%d", &totals);
            permutation_circle(totals);
            break;  
        case 5:
            printf("\nn/a,b,c... FORMULA:");
            printf("\nGiven: ");
            printf("\nn = "); 
            scanf("%d", &totals);  
            printf("Count Object Repeated: "); 
            scanf("%d", &input);     
            permutation_repitition(totals, input);
            break;
        default:
            printf("\nPlease put the correct number of the formula.");
            break;
        }    
        printf("\nContinue?(y/n): ");
        scanf(" %c", &choice);
        clrscr();
    }while(choice == 'y');
    return 0;

}
