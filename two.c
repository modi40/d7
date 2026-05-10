#include <stdio.h>
#include <stdlib.h>
int main()
{
int n,i,j,k,u,v,top=-1;
printf("Enter number of vertices: ");
scanf("%d",&n);
int adj[n][n],indegree[n],stack[n],topo[n];
printf("Enter adjacency matrix:\n");
for(i=0;i<n;i++)
{
indegree[i]=0;
for(j=0;j<n;j++)
{
scanf("%d",&adj[i][j]);
}
}
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
if(adj[j][i]==1)
indegree[i]++;
}
}
for(i=0;i<n;i++)
{
if(indegree[i]==0)
stack[++top]=i;
}
k=0;
while(top!=-1)
{
u=stack[top--];
topo[k++]=u;
for(v=0;v<n;v++)
{
if(adj[u][v]==1)
{
indegree[v]--;
if(indegree[v]==0)
stack[++top]=v;
}
}
}
printf("Topological Sort: ");
for(i=0;i<k;i++)
printf("%d ",topo[i]);
printf("\n");
return 0;
}
