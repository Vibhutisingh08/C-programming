#include <stdio.h>
int main() {
int a,b,c;
printf("Enter 1st number:");
scanf("%d",&a);
printf("Enter 2nd number:");
scanf("%d",&b);
printf("Enter 3rd number:");
scanf("%d",&c);
if (a > b && a > c) {
    printf("a is greater: %d",a);
}
else if (b > a && b > c){
    printf("b is greater: %d",b);}
else if (c > a && c > b) {
    printf("c is greater: %d",c);
}
}