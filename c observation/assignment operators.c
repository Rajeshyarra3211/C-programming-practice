#include<stdio.h>
main()
{
	int a;
	printf("Initial value a=",a);
	scanf("%d",&a);
	printf("After a+=5,a=%d\n",a+=5);
	printf("After a-=3,a=%d\n",a-=3);
	printf("After a*=4,a=%d\n",a*=4);
	printf("After a/=4,a=%d\n",a/=4);
	printf("After a%=6,a=%d\n",a%=6);
	    return 0;
}
