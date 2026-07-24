#include<stdio.h>
int main()
{
  int i,n,fact=1;
  float sum=0;
  scanf("%d",&n);
  for(i=1;i<=n;i=i+1)
  {
    fact=fact*i;
    sum=sum+(1.0/fact);
  }
  printf("sum=%f",sum);



}
