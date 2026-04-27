#include<stdio.h>

main()
{
	float principleamount;
	float rate;
	float time;
	
	printf("enter your principle amount:");
	scanf("%f",&principleamount);
	printf("enter your rate:");
	scanf("%f",&rate);
	printf("enter your time :");
	scanf("%f",&time);
	
    printf("\n\n");	
	
	printf("simple interest:%2f",principleamount*rate*time/100);
	
	
	
	
	
	
}
