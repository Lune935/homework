#include<stdio.h>
int main(){
    int x,n;
    double sum=0.0;
    printf("请输入x与n的值：");
    scanf("%d %d",&x,&n);
    int temp=x;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            sum-=x;
        }
        else{
            sum+=x;
        }
        x*=temp;
    }
    printf("前%d项之和：%.2lf",n,sum);
	return 0;
}
