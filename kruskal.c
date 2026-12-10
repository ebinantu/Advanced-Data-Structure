#include <stdio.h>
int parent[20];
int find(int i){
    while(parent[i]!=i){
        i=parent[i];
    }
    return i;
}
void union1(int i,int j){
    parent[j]=i;
}
int main(){
  int a[20],b[20],w[20],n,e,i,j,u,v,mincost=0,temp,count=0;
  printf("Enter the number of vertices:");
    scanf("%d",&n);
  printf("Enter the number of edges:");
    scanf("%d",&e);
 printf("Enter the edges and their weights in the format (v1 v2 weight):\n");
  for(i=0;i<e;i++){
    scanf("%d %d %d",&a[i],&b[i],&w[i]);
  }
  for(i=0;i<n;i++){
    parent[i]=i;
  }

for(i=0;i<e-1;i++){
    for(j=0;j<e-i-1;j++){
        if(w[j]>w[j+1]){
            temp=w[j];
            w[j]=w[j+1];
            w[j+1]=temp;
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
            temp=b[j];
            b[j]=b[j+1];
            b[j+1]=temp;
        }
    }

}

for(i=0;i<e&&count<n-1;i++){
    u=find(a[i]);
    v=find(b[i]);
    if(u!=v){
        union1(u,v);
        printf("Edge %d:(%d,%d) cost:%d \n",count++,a[i],b[i],w[i]);
        mincost+=w[i];
    }

}

printf("\nMinimum cost=%d\n",mincost);

return 0;

}