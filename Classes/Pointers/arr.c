//array pointer
#include<stdio.h>
void main()
{
	char  str[20]={'\0'},*st;
	int   *ptr,*num,arr[10]={0},i,n,sum=0,len;
	float avg;

	ptr=arr;
	num=&n;

	printf("Enter n(<=10):");
	scanf("%d",num);

	printf("Enter array elements:\n");

	for(i=0;i<*num;i++)
	{
		scanf("%d",ptr);
		ptr++;
	}

	ptr=arr;

	printf("Array is:\n");
	for(i=0;i<*num;i++)
	{
		printf("%d ",*(ptr+i));
		sum+=*(ptr+i);
	}

	avg=(float)sum/(float)n;

	printf("\nSum is %d\nAverage is %f\n",sum,avg);


	st=str;
	printf("Now enter a string:");

	for(i=0;i<*num;i++)
	{
		scanf("%c",(st+i));
		ptr++;
	}

	printf("\nCalculating string length:\n");
	for(i=0;*(st+i)!='\0';i++)
	{	printf("%c-- ",*(st+i));
		len++;
	}

	printf("String length is %d\n",len);
}
