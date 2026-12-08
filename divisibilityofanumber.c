#include <stdio.h>

int main() {
    int a;
    printf("Enter a number:");
    scanf("%d",&a);
    if (a % 5 == 0 && a % 10 == 0)
       printf("Number is divisible by both 5 and 10.");
    else
        printf("Number is not divisible by 5 and 10.");





}
