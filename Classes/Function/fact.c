//Recurisve function to print factorial of a number
#include<stdio.h>
int fact(int);

void main()
{
	int n,ans;
	printf("Enter n:");
	scanf("%d",&n);
	if(n<0)
	printf("INVALD NUMBER\n");

	else
	{

		ans=fact(n);
		printf("%d! is %d\n",n,ans);
	}
}

int fact(int n)
{
	if(n==0||n==1)
	return 1;

	else
	{
		return n*fact(n-1);
	}

}
