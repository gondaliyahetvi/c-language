#include<stdio.h>

main()
{

int x,y;

printf("enter your value:");
scanf("%d",&x);	
printf("enter your value:");	
scanf("%d",&y);	
	
int ans= (x*x*x+3*x*x*y+3*x*y*y+y*y*y);	
	
printf("(x+y)3:%d",ans);	
		
}
