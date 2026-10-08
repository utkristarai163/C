//Fibonacci using recursion
#include<stdio.h>
void fibo(int,int,int);
int main()
{
	int n;

	printf("Enter n:");
	scanf("%d",&n);

	fibo(n,0,1);
	return 0;
}

void fibo(int n,int a,int b)
{
	if(n<0)
	{
		printf("Invalid n\n");
		return;
	}

	if(n==0)
	return;

	printf("%d ",a);
	fibo(n-1,b,a+b);
}
