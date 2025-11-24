#include<stdio.h>
int main()
{
	int a,perimeter;
	float area;
	
	printf("enter the value of a");
	scanf("%d\n",&a);
	
	perimeter = 4*a;
	area = a*a;
	
	printf("perimetre of square = %d\n",perimeter);
	printf("area of square = %f\n",area);
	
	return 0;
}
