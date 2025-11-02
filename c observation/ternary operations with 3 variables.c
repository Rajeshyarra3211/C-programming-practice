#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter a value:");
	scanf("%d",&a);
	
	printf("enter b value:");
	scanf("%d",&b);
	
	printf("enter c value:");
	scanf("%d",&c);
	
	printf("biggest value is:%d\n",(a>b)?(a>c?a:c):(b>c?b:c));
	
	return 0;
}
