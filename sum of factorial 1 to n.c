#include<stdio.h>
int main()
{
  int i,n,fact=1;
  int sum=0;
  scanf("%d",&n);
  for(i=1;i<=n;i=i+1)
  {
    fact=fact*i;
    sum=sum+fact;
  }
  printf("sum=%d",sum);



}
