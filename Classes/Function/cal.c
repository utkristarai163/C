//Simple calculator using function(call by value)
#include<stdio.h>
float add(float,float);
float sub(float,float);
float mult(float,float);
float div(float,float);

void main()
{  float a,b;
     int op;

	printf("Enter two operands:");
	scanf("%f %f",&a, &b);
	printf("\n-----------------------MENU-----------------------\n");
	printf("ADD--> 1\nSUB--> 2\nMULT--> 3\nDIV--> 4\nENTER CHOICE:");
	scanf("%d",&op);

	switch(op)

	{
		case 1:
		printf("\nResult is %f\n",add(a,b));
		break;

		case 2:
		printf("\nResult is %f\n",sub(a,b));
		break;

		case 3:
		printf("\nResult is %f\n",mult(a,b));
		break;

		case 4:
		printf("\nResult is %f\n",div(a,b));
		break;

		default:
		printf("\nInvalid option\n");
		break;
	}
}

float add(float x,float y)
{
	return x+y;
}

float sub(float x,float y)
{
	return x-y;
}

float mult(float x,float y)
{
	return x*y;
}

float div(float x,float y)
{
	return x/y;
}
