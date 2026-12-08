#include <stdio.h>
int main()
{
    int arr[5]={10,20,30,40,50};
    int *k=arr;
    
    printf("%d %d\n",arr[1], *(k+1)); 
    printf("%d %d\n", arr[3], *(k+2)); 
    
    return 0;
}





