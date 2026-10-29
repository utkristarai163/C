/*WAP using structure to store the details of cricket players for a particular match.
The structure members should be:name of player, runs scored by player, wickets taken by player, overs bowled by player.
Find the following using the program:
1. total runs scored by team  2. total wickets taken by team
3. total overs bowled by team 4. highest scorer
5. highest wicket taken.*/

#include<stdio.h>
#include<string.h>

struct team
{
    char name[10];
    int  runs;
    int  wkt;
    int  overs;
};

void cricket(struct team[],int);

void main()
{
    struct team player[10];
    int    i, n;

    printf("How many players:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("\n******************ENTER DETAILS FOR PLAYER %d******************",i+1);
        printf("\nNAME:");
        scanf("%s",player[i].name);
        printf("RUNS:");
        scanf("%d",&player[i].runs);
        printf("WICKETS:");
        scanf("%d",&player[i].wkt);
        printf("OVERS:");
        scanf("%d",&player[i].overs);
    }

    cricket(player,n);
}

void cricket(struct team play[], int n)
{
    int i,score=0,wickets=0,overs=0,run_i=0,wkt_i=0;

    for(i=0;i<n;i++)
    {
        score+=play[i].runs;
        wickets+=play[i].wkt;
        overs+=play[i].overs;

        if(play[i].runs>play[run_i].runs)
        run_i=i;

        if(play[i].wkt>play[wkt_i].wkt)
        wkt_i=i;
    }

    printf("\n==========================================");
    printf("\nTotal score:%d",score);
    printf("\nTotal wickets taken:%d",wickets);
    printf("\nTotal overs:%d",overs);
    printf("\nHighest scorer:%s",play[run_i].name);
    printf("\nHighest wicket taker:%s",play[wkt_i].name);
    printf("\n==========================================\n");
}
