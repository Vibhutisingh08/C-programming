#include <stdio.h>
void traverse(int m[],int x)
{
  int i;
  printf("input nth value:");
  for(i=0;i<=x;i++)
  {
    printf("%d\t",m[i]);
  }
  
}
  int main() {
  int i;
  int n;
  printf("input nth value:");
  scanf("%d",&n);
  int marks[100];
  for(i=0;i<=n;i++)
  {
    printf("input marks: \n");
    scanf("%d",&marks[i]);
  }
  traverse(marks,n);
  printf("marks\n");
  for(i=n;i>=0;i--)
  {
    printf("%d\t",marks[i]);
  }
  return 0;

  
}
    

    
