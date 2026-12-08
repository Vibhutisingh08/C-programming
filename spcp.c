#include <stdio.h>
int main() {
    int sp, cp, p, o;
    printf("Enter the selling price: ");
    scanf("%d", &sp);
    printf("Enter the cost price: ");
    scanf("%d", &cp);
    if (sp>cp){
    p = sp - cp;
    printf("profit: %dRs",p);}
    else{
    o = cp - sp;
    printf("loss: %dRs",o);}

    
    
   

        
   

    
}
