//Check if num is palindrome
#include<stdio.h>
#include<stdbool.h>
bool isPalindrome(long int);
int main()
{
	int x;

	printf("Enter number:");
	scanf("%d",&x);

	if(isPalindrome(x))
	printf("It is a palindrome number\n");

	else
	printf("It is not a palindrome number\n");

	return 0;
}

bool isPalindrome(long int x)
{
	long int rev=0,temp;

	temp=x;

	while(temp!=0)
	{
        	rev=rev*10+(temp%10);
        	temp=temp/10;
	}

	if(x==rev)
	return true;

	else
	return false;
}
