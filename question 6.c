#include<stdio.h>
int main ()
{
	int id_num,rev_id,num;
    printf("please enter your ID number: ");
	scanf("%d",&id_num);
	for(int i=1;i<=4;i++)
	{
	num=id_num%10;
	rev_id=rev_id*10+num;
	id_num=id_num/10;
	}
	printf("the reversal of your id number is %d ",rev_id);
	return 0;
}
