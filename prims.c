#include <stdio.h>
#define max 999
int main(){
int n,v1,v2,i,j,k,l,min,mincost=0,cost[max][max],u,e,c;
int near[20],t[20][2];

printf("Enter the number of vertices:");
scanf("%d",&n);

printf("Enter the number of edges:");
scanf("%d",&e);
printf("Enter the edges and their weights in the format (v1 v2 weight):\n");
  
for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
                cost[i][j]=max;
    }
}   


for(i=1;i<=e;i++){

    scanf("%d %d %d",&v1,&v2,&c);
    cost[v2][v1]=cost[v1][v2]=c;

} 
 min = max;
    
for(i=1;i<=n;i++){
  
    for(j=i+1;j<=n;j++){
        if(cost[i][j]<min){
            min=cost[i][j];
            k = i;
            l=j;

        }
    }
}

t[1][0]=k;
t[1][1]=l;

mincost+=min;

for(i = 1;i<=n;i++){
     if(cost[i][l]<cost[i][k]){
        near[i]=l;
     }
     else{

             near[i]=k;
     }
}
near[k]=near[l]=0;

for(i=2;i<=n-1;i++){
    min = max;
    for(j=1;j<=n;j++){
        if(near[j]!=0 && cost[j][near[j]]<min){
            min=cost[j][near[j]];
            u=j;
        }
    }
    
    t[i][0]=u;
    t[i][1]=near[u];
    near[u]=0;
    mincost+=min;

    for(j=1;j<=n;j++){
        if(near[j]!=0 && cost[j][near[j]]>cost[j][u]){
            near[j]=u;
        }
    }

}
printf("The edges of the minimum cost spanning tree are:\n");
for(i=1;i<=n-1;i++){
    printf("%d %d\n",t[i][0],t[i][1]);
}
printf("The minimum cost is %d\n",mincost);
return 0;
}

