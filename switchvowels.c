#include <stdio.h>

int main() {
    char no;
    printf("Enter the character:");
    scanf("%c",&no);
    switch(no){
        case 'a':
        case 'e':
        case 'i':
        case 'o':    
        case 'u':
        printf("Vowel");
        break;
        default:
            printf("Not a vowel");
        
    

    }return 0;
}
