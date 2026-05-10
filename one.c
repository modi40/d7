#include <stdio.h>
#include <stdbool.h>
#include <limits.h>
int main()
{
int n,i,j,u,v,count,min,start;
printf("Enter number of vertices: ");
scanf("%d",&n);
int cost[n][n],dist[n];
bool visited[n];
printf("Enter adjacency matrix (use 999 for infinity):\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&cost[i][j]);
if(cost[i][j]==0 && i!=j)
cost[i][j]=999;
}
visited[i]=false;
}
printf("Enter starting vertex index (0 to %d): ",n-1);
scanf("%d",&start);
for(i=0;i<n;i++)
{
dist[i]=cost[start][i];
}
dist[start]=0;
visited[start]=true;
for(count=1;count<n-1;count++)
{
min=999;
u=-1;
for(i=0;i<n;i++)
{
if(!visited[i] && dist[i]<min)
{
min=dist[i];
u=i;
}
}
if(u==-1) break;
visited[u]=true;
for(v=0;v<n;v++)
{
if(!visited[v] && (dist[u]+cost[u][v]<dist[v]))
{
dist[v]=dist[u]+cost[u][v];
}
}
}
printf("Shortest distances from vertex %d:\n",start);
for(i=0;i<n;i++)
{
if(dist[i]==999)
printf("To %d: Infinity\n",i);
else
printf("To %d: %d\n",i,dist[i]);
}
return 0;
}
