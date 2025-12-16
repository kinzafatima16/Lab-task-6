#include<stdio.h>
int main ()
{
	int last_dig,id_num,sec_dig,count=0,num=1;
	printf("please enter your ID number: ");
	scanf("%d",&id_num);
	last_dig=id_num%10;
	sec_dig=id_num/10%10;
	while(count<10) 
	{
        if (num%last_dig==0&&num%sec_dig==0)
            printf("\n Numbers divisible by the last two digits of your ID is %d",num);
            count++;
            num++;
        }
        return 0;
	
	
}
