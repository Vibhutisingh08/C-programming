#include <stdio.h>

int main() {
    char r;
    int a,b;
    printf("Enter the symbol:");
    scanf("%c",&r);
    printf("Enter the 1st no:");
    scanf("%d",&a);
    printf("Enter the 2nd no:");
    scanf("%d",&b);
    switch (r){
        case '*':
           printf("%d",a*b);
           break;
        case '+':
           printf("%d",a+b);
           break;
        case '-':
           printf("%d",a-b);
           break;

        
    

    }return 0;
}
