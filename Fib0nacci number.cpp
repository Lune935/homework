#include<stdio.h>
int main(){
    int n;
	double temp,sum,a=2.0,b=1.0;
	printf("请输入n的值：");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		sum+=a/b;
		temp=a;
		a=a+b;
		b=temp;
	}
	printf("前%d项之和：%.2lf",n,sum);
	return 0;
}
