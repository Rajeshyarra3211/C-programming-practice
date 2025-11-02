#include<stdio.h>
int main()
{
	int a;
	int b;
	int c;
	int d;
	printf("enter a value=");
	scanf("%d",&a);
	printf("enter b value=");
	scanf("%d",&b);
	printf("enter c value=");
	scanf("%d",&c);
	printf("enter d value=");
	scanf("%d",&d);
	printf("Expression i (a/b*c-b+a*d/3)=%d\n",(a/b*c-b+a*d/3));
	
	
	int i=5,j;
	j=(i++)+(++i);
	printf("After expression ii:\n");
	printf("i= %d\n",i);
	printf("j= %d\n",j);
	     return 0;
}
