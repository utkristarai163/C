//wap using pointer to count no of vowels in string
#include<stdio.h>
void main()
{
	char str[20]={'\0'},*st;
	int  i,cnt=0;

	st=str;

	printf("Enter string:");
	scanf("%s",str);

	for(i=0;*(st+i)!='\0';i++)
	{
		if(*(st+i)=='a'||*(st+i)=='e'||*(st+i)=='i'||*(st+i)=='o'||*(st+i)=='u'||
		   *(st+i)=='A'||*(st+i)=='E'||*(st+i)=='I'||*(st+i)=='O'||*(st+i)=='U')
		cnt++;
	}

	printf("No of vowels in string=%d\n",cnt);
}
