#include <stdio.h>

int main(){
    char vertex[6]={'A','B','C','D','E','F'};
    int adj[6][6]={0};
    
    adj[0][1]=1;
    adj[1][0]=1;
    adj[0][2]=1;
    adj[2][0]=1;
    adj[1][3]=1;
    adj[3][1]=1;
    adj[1][4]=1;
    adj[4][1]=1;
    adj[2][5]=1;
    adj[5][2]=1;
    
    int visited[6]={0};
    visited[0]=1;
    int queue[6];
    int rear=-1;
    int front =0;
    queue[++rear]=0;

    while(front <=rear){
      int cur=queue[front++];
      printf("%c",vertex[cur]);
      for(int i=0;i<6;i++){
        if(adj[cur][i]== 1 && visited[i]==0){
            visited[i]=1;
            queue[++rear]=i;
        }
      }
    }
  return 0;
}