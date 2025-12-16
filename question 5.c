#include<stdio.h>
int main ()
{
		int id_num,a,b,c,d,sum;
	printf("please enter your ID number: ");
	scanf("%d",&id_num);
	a=id_num%10;
	b=id_num/10%10;
	c=id_num/100%10;
	d=id_num/1000%10;
	sum=a+b+c+d;
	printf("\nthe sum of the last 4 digits of your ID number is %d",sum);
	return 0;
}
