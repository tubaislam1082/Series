#include<stdio.h>
int main()
{
  int i,n,sum=0;
  scanf("%d",&n);
  for(i=1;i<=n;i=i+1)
  {
    sum=sum+i*i*i;
  }
  printf("sum=%d",sum);



}
