#include<stdio.h>
#include<math.h>
void main()
{
	int a,b;

	printf("Enter a and b");
	scanf("%d %d",&a,&b);
	printf("%d\n",pow((a-b)/2,b+a));
}
