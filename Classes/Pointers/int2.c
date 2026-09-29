#include<stdio.h>
void main()
{
	int *p1,a[5]={10,20,30,40,50};

	p1=a;
	printf("%d\n",*p1);

	p1++;
	printf("%d\n",*p1);

	printf("%d\n",*(p1+1));

}
