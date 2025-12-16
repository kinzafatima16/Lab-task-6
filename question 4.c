#include<stdio.h>
int main ()
{
		int last_dig,id_num,sec_dig,fact=1;
	printf("please enter the sum of the last two digits of your ID number: ");
	scanf("%d",&id_num);
    for(int i=1;i<=id_num;i++)
	{
		fact=fact*i;
		}
			printf("\nthe factorial of %d is %d",id_num,fact);
return 0;		
}
