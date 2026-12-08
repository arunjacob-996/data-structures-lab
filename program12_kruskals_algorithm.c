#include <stdio.h>

#define MAX 20
#define INF 9999

int main()
{
    int cost[MAX][MAX];
    int edges=0,u=0,v=0,totalcost=0;
    int parent[MAX];
    int min,i,j,n;


    printf("Enter The Number of Vertices:");
    scanf("%d",&n);

    printf("Enter Adacency Matrix:");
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

    for(i=0;i<n;i++)
    {
        parent[i]=i;
    }

    while(edges<n-1)
    {
        min=INF;

        for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                if(cost[i][j]<min)
                {
                    min=cost[i][j];
                    u=i;
                    v=j;
                }
            }
        }

        if(min==INF)
        {
            printf("Graph is Disconnected");
            return 0;
        }

        int a=u;
        int b=v;

        while(parent[a]!=a)
        {
            a=parent[a];
        }

        while(parent[b]!=b)
        {
            b=parent[b];
        }

        if(a!=b)
        {
            printf("%d - %d : %d\n",u,v,min);
            totalcost += min;
            edges++;
            parent[b]=a;
        }
        cost[u][v]=INF;
        cost[v][u]=INF;
    }
    printf("Total Cost:%d",totalcost);
    return 0;
}