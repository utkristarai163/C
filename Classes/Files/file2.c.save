s#include <stdio.h>
#include <string.h>
void main()
{
     FILE *fp;
     char text[200];
      int i,count=0;

    fp=fopen("FILES/file1.txt","r");

    while(fgets(text,200,fp)!=NULL)
    {
        for(i=0;i<strlen(text);i++)
        {
              if(text[i]=='a' || text[i]=='e' || text[i]=='i' || text[i]=='o' || text[i]=='u' ||
                 text[i]=='A' || text[i]=='E' || text[i]=='I' || text[i]=='O' || text[i]=='U')
              count++;
        }
    }

    fclose(fp);

   printf("No of vowels in file=%d",count);
}
