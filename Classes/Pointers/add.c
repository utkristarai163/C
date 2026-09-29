//Add numbers using pointer
#include<stdio.h>
void main()
{
	int *p1,*p2,*p3,a,b,c;

	p1=&a;
	p2=&b;
	p3=&c;

	printf("Enter first number:");
	scanf("%d",p1);

	printf("Enter second number:");
	scanf("%d",p2);

	printf("Enter third number:");
	scanf("%d",p3);

	*p3=*p1+*p2+*p3;

	printf("Sum is %d\n",*p3);


	if(*p1=*p2)
	printf("%d and %d are equal\n",*p1,*p2);

	else
	{
		if(*p1>*p2)
		printf("%d is greater than %d\n",*p1,*p2);

		else
		printf("%d is greater than %d\n",*p2,*p1);
	}
}
