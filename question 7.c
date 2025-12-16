#include<stdio.h>
int main ()
{
	int base,exp,result=1;
	printf("please enter a base number: ");
	scanf("%d",&base);
	printf("please enter a non-negative exponent number: ");
	scanf("%d",&exp);
	for(int i=1;i<=exp;i++)
	{
		result=result*base;
	}
	printf("the result is: %d ",result);
	return 0;
	
}
