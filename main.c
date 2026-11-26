#include <stdio.h> 

int GCD(int a,int b)
{
    int n,i=0;
if(a<b)
i=a;
else 
i=b;
while(i>0)
{
   if(a%i==0 && b%i==0)
   return i;
   i--;
}


}
int main()
{
int a,b;
    scanf("%d",&a);
    scanf("%d",&b);
    printf("%d", GCD(a,b));
}