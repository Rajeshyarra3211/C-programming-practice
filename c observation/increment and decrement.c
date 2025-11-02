#include<stdio.h>
int main()
{
	int a;
	int b;
	int B;
	printf("Initial value of a=");
	scanf("%d",&a);
    b=++a;
	printf("After pre increment(b=++a)=%d,a=%d\n",b,a);
	b=a++;
	printf("After post increment(b=a++)=%d,a=%d\n",b,a);
	printf("After pre decrement(B=--a)=%d,a=%d\n",B=--a,a);
	printf("After post decrement(B=a--)=%d,a=%d\n",B=a--,a);
	       return 0;

}
