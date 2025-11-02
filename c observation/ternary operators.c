#include<stdio.h>
main()
{
	int a;
	int b;
	printf("Enter a value= ");
	scanf("%d",&a);
	printf("Enter b value= ");
	scanf("%d",&b);
	printf("biggest value is= %d\n",a>b?a:b);
	return 0;
}
