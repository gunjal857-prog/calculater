#include <stdio.h>
#include <math.h>

void add(int a,int b){
    printf("\nResult = %d", a + b);
}

void sub(int a,int b){
    printf("\nResult = %d", a - b);
}

void mul(int a,int b){
    printf("\nResult = %d", a * b);
}

void div(int a,int b){
    if(b == 0){
        printf("\nDivision not possible");
    } else {
        printf("\nResult = %.2f", (float)a / b);
    }
}

void power(int a,int b){
    printf("\nResult = %.2f", pow(a,b));
}

void choice(){
    int x, a, b;

    while(1){
        printf("\n\n-------- MENU --------");
        printf("\n1. Addition");
        printf("\n2. Subtraction");
        printf("\n3. Multiplication");
        printf("\n4. Division");
        printf("\n5. Power");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &x);

        if(x >= 1 && x <= 5){
            printf("Enter value of a: ");
            scanf("%d", &a);
            printf("Enter value of b: ");
            scanf("%d", &b);
        }

        switch(x){
            case 1:
                add(a,b);
                break;

            case 2:
                sub(a,b);
                break;

            case 3:
                mul(a,b);
                break;

            case 4:
                div(a,b);
                break;

            case 5:
                power(a,b);
                break;

            case 6:
                printf("\nThank you!");
                return;

            default:
                printf("\nInvalid choice");
        }
    }
}

int main(){
    choice();
    return 0;
}
