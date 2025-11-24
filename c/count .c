#include<stdio.h>
void main()
{
	int num,count;
	scanf("%d",&num);
	
	while(num>0)
	{;
		count++;
	    num=num/10;
	}
	printf("no of digits are %d",count);
}
