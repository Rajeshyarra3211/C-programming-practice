#include<stdio.h>
#include<math.h>
int main()
{
	float p, r, t, si, ci;
	printf("Enter principle:");
	scanf("%f",&p);
	printf("Enter rate:");
	scanf("%f",&r);
	printf("Ente time:w");
	scanf("%f",&t);
	si = (p * r * t) / 100;
	ci = p * pow((1 + r / 100),t) - p;
	printf("simple interest = %.2f\n",si);
	printf("compound interest = %.2f\n",ci);
	return 0;
}
