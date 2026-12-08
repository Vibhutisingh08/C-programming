#include <stdio.h>

int main() {
int a,b,c;
printf("Enter 1st Side:");
scanf("%d",&a);
printf("Enter 2nd Side:");
scanf("%d",&b);
printf("Enter 3nd Side:");
scanf("%d",&c);
if(a == b && b == c && c == a)
   printf("Triangle is Equilaterial.");

else if(a != b && b != c && c != a)
    printf("Triangle is Scalene.");
else  
    printf("Triangle is Isocles.");

}
