#include<stdio.h>
int main(){
    int h,m,n,k=0,sum=0;
    printf("请输入h，m与n：");
    scanf("%d %d %d",&h,&m,&n);
    for(int i=1;i<=8;i++){
        sum+=m;
        k++;
        if(sum>=h)
        break;
        sum-=n;
    }
    printf("需要%d天",k);
	return 0;
}
