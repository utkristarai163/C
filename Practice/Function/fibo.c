#include<stdio.h>
int fibo(int);
int main()
{
	int n;

	printf("Enter n:");
	scanf("%d",&n);

	printf("%d term of Fibonacci series is %d\n",n,fibo(n));

	return 0;
}

int fibo(int n)
{
	int i,next,first=0,second=1;

	for(i=1;i<n;i++)
	{
		printf("%d ",first);
		next=first+second;
        	first=second;
    	    	second=next;
    	}

	return second;
}
