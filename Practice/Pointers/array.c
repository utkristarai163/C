  //Min,max,odd count,even count,sum and average of array using pointers only
#include<stdio.h>
int main()
{
	int   array[20]={0},ele_num,i,smallest,largest,odd_count=0,even_count=0,ele_sum=0;
	int   *arr,*num,*min,*max,*odd,*even,*sum;
	float average,*avg;

	arr=array;
	num=&ele_num;
	min=&smallest;
	max=&largest;
	odd=&odd_count;
	even=&even_count;
	sum=&ele_sum;
	avg=&average;

	printf("Enter no. of array elements:");
	scanf("%d",num);

	printf("Enter array elements:");
	for(i=0;i<*num;i++)
	scanf("%d",(arr+i));

	*min=*arr;
	*max=*arr;

	for(i=0;i<*num;i++)
	{
		if(*min>*(arr+i))
		*min=*(arr+i);

		if(*max<*(arr+i))
		*max=*(arr+i);

		*sum+=*(arr+i);

		if(*(arr+i)%2==0)
		(*even)++;
		else
		(*odd)++;
	}

	*avg=(float)*sum/(float)*num;

	printf("\nMin=%d\nMax=%d\nOdd count=%d\nEven count=%d\nSum of elements=%d\nAverage=%f\n",*min,*max,*odd,*even,*sum,*avg);

	return 0;
}
