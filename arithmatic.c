#include <stdio.h>
int main ()
{
  int a,b,sum,sub,mul,divi,mod;
 scanf("%d%d",&a,&b);
 sum=a+b;
sub=a-b;
mul=a*b;
divi=a/b;
mod=a%b;
printf("sum= %d\n sub=%d \n mul=%d\n divi=%d \n mod=%d\n", sum,sub,mul,divi,mod);
    return 0;
}