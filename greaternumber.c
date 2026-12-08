#include <stdio.h>
int main() {
int a,b;
printf("Enter 1st number:");
scanf("%d",&a);
printf("Enter 2nd number:");
scanf("%d",&b);


if (a > b) {
    printf("a is greater: %d",a);
}
else {
    printf("b is greater: %d",b);
}
}