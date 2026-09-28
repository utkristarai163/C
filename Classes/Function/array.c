//Display array with just one parameter and also display the sum of elements
#include<stdio.h>
int dispsum(int[]);

void main()
{
	int arr[10]={0},i,sum;

	printf("Enter n:");
	scanf("%d",&arr[0]);

	printf("Enter array elements:\n");
	for(i=1;i<=arr[0];i++)
	scanf("%d",&arr[i]);

	sum=dispsum(arr);

	printf("\nSum is %d\n",sum);
}

int dispsum(int fun_arr[])
{
	int i,sum=0;
	printf("\n");
	for(i=1;i<=fun_arr[0];i++)
	{
		printf("%d ",fun_arr[i]);
		sum+=fun_arr[i];
	}
	return sum;
}
