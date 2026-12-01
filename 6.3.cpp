#include<stdio.h>
int main(){
    int n,a=2;
    double sum=1.0;
    printf("请输入n的值：");
    scanf("%d",&n);
    for(int i=2;i<=n;i++){
        if(i%2==0){
            sum-=(1.0/a);
        }
        else{
            sum+=(1.0/a);
        }
        a*=2;
    }
    printf("前%d项之和：%.3lf",n,sum);
	return 0;
}
