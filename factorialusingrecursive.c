#include<string.h>
#include<stdio.h>
int fact(int x){
    if(x==0)
    return 1;
    else 
    return x*fact(x-1);
}

int main(){
    int n,result;
    scanf("%d",&n);
    result=fact(n);
printf("result is %d",result);
    return 0;
}