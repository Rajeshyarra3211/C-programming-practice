#include<stdio.h>
main()
{
	int a;
	float b;
	double c;
	char d;
	printf("enter a\n");
	scanf("%d",&a);
	printf("enter b\n");
	scanf("%d,&b");
	printf("enter c\n");
	scanf("%d",&c);
	printf("enter d\n");
	scanf("%f",&d);
	printf("%d\n",a);
	printf("%.2f\n",b);
	printf("%.10lf\n",c);
	printf("%c",d);
}
