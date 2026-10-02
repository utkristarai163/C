//Recurisve function-function that calls itself-don't forget to set condition to end function
#include<stdio.h>
int natural(int);

void main()
{
	int n;
	printf("Enter no of terms to print:");
	scanf("%d",&n);
	natural(n);
	printf("\n");
}

int natural(int n)
{
	if(n==0)
	return 0;

	else
	{
		natural(n-1); //print in ascending order
		printf("%d ",n);
		//natural(n-1); //print in reverse order
	}

}
