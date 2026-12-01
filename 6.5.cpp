#include<stdio.h>
int main(){
    int n;
    int k=0;
    int sum=0;
    printf("请输入n的值：");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        k+=i;
        sum+=k;
    }
    printf("前%d项之和：%d",n,sum);
	return 0;
}
