#include <stdio.h>

#define INF 9999
#define MAX 20

int main()
{
    int cost[MAX][MAX];
    int min,i,j;
    int visited[MAX]={0};
    int n,edges=0,u=0,v=0;
    int totalcost=0;

    printf("Enter Number of Vertices:");
    scanf("%d",&n);

    printf("Enter The Adjacency Matrix:");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);

            if(i!=j && cost[i][j]==0)
            {
                cost[i][j]=INF;
            }
        }
    }

    visited[0]=1;

    while(edges<n-1)
    {
        min=INF;

        for(i=0;i<n;i++)
        {
            if(visited[i])
            {
                for(j=0;j<n;j++)
                {
                    if(!visited[j] && cost[i][j]<min)
                    {
                        min=cost[i][j];
                        u=i;
                        v=j;
                    }
                }
            }
        }

        if(min==INF)
        {
            printf("\nDisconnected Graph");
            return 0;
        }


        printf("%d - %d : %d\n",u,v,min);
        totalcost=totalcost+min;
        visited[v]=1;
        edges++;

    }
    printf("TotalCost = %d",totalcost);
    return 0;
}