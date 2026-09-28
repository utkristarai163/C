//Array odd even
#include<stdio.h>
int fx(int ,int[]);

void main()
{
	int arr[10]={0},i,n;

	printf("Enter n:");
	scanf("%d",&n);

	printf("Enter array elements:\n");
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);

	sum=fx(n,arr);

	printf("\nSum is %d\n",sum);
}

int fx(int m, int fun_arr[])
{
	int i,sum_e=0; sum_o=0;

	printf("\n");
	if(n%2==0)

	{
	printf("\nEven no of elements");

	for(i=0;i<n;i++)
		{
			if(a[i]%2==0)
			sum_e++;
		}

	return sum_e;
	}

	else
	{
	printf("\nOdd no of elements");

	for(i=0;i<n;i++)
		{
			if(a[i]%2!=0)
			sum_o++;
		}

	return sum_o;
	}

}
