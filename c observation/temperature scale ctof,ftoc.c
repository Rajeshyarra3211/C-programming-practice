#include<stdio.h>
int main()
{
	float c,fh;
	printf("enter temperature in centrigrade=\n");
	scanf("%f",&c);
	fh=(c*9/5.0)+32;
	printf("temperature in fahrenheit is=%f\n",fh);
	
	
	printf("enter temperature in fahrenheit=\n");
	scanf("%f",&fh);
	c=(fh-32)*5/9.0;
	printf("temperature in cnetrigrade is=%f\n",c);
 		return 0;
 		
 		
}
