#include<stdio.h>
int main(){
    int a,n,sum=0,b=0;
    printf("请输入a与n的值：");
    scanf("%d %d",&a,&n);
    for(int i=1;i<=n;i++)
    {b=b*10+a;
    sum+=b;}
    printf("前4项之和：%d",sum);
	return 0;
}
