#include<stdio.h>
void fibo(int);
int main()
{
	int n;

	printf("Enter n:");
	scanf("%d",&n);

	printf("%d term of Fibonacci series:\n",n);
	fibo(n);

	return 0;
}

void fibo(int n)
{
	int i,next,first=0,second=1;

	for(i=0;i<n;i++)
	{
		printf("%d ",first);
		next=first+second;
        	first=second;
    	    	second=next;
    	}
}
