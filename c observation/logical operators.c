#include<stdio.h>
main()
{
	int a=5;
	int b=4;
	int c=2;
	printf("a>b&&c>b=%d\n",(a>b&&c>b));
	printf("a<b&&c<b=%d\n",(a<b&&c<b));
	printf("a>c&&c>a=%d\n",(a>c&&c>a));
	printf("a>b||c>b=%d\n",(a>b||c>b));
	printf("a<b||c<b=%d\n",(a<b||c<b));
	printf("a>c||c>a=%d\n",(a>c||c>a));
	  return 0;
	
}
