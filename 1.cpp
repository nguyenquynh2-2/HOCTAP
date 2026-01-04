#include "stdio.h"
 int main()
{   int a[]={1,2,6,7,9,12};
    int sum=0;
           for(int i=0;i<=5;i++)
                  if(*(a+i)%2==0)
                         sum=sum+*(a+i);
 printf("%d",sum);
return 0;
}
