#include<stdio.h>
#include<stdlib.h>
typedef struct {
	int size;
	int front;
	int rear;
	int *base;
}Queue;
void create (Queue *Q,int m){
	Q->base=(int *)malloc((m+1)*sizeof(int));//多申请一格不然后面好难搞
	Q->front =Q->rear =0;
	Q->size=m;
	for(int i=1;i<=m;i++){
		Q->base[i]=i+1;
	}
}
int main(){
	Queue q;
	int m,s,n;
	printf("please entry m:");
	scanf("%d",&m);
	create(&q,m);
	printf("please entry s and n:");
	scanf("%d %d",&s,&n);
	s--;
	q.front=s;
	q.rear=s;
	for(int k=m;k>=1;k--){
		for(int j=0;j<n;){
			if(q.rear>m-1)
			q.rear=(q.rear+1)%m;//防止出现0
			else q.rear++;
			if(q.base[q.rear])//q.base[q.rear]不为0就可以走
			j++;
		}
		q.base[q.rear]=0;
		printf("%d  ",q.rear);
	}
	return 0;
}