#include<stdio.h>
int main(){
    int n,a,b,c,d;
    printf("请输入数字：");
    scanf("%d",&n);
    for(int i=1000;i<=n;i++){
    a=i/1000;
    b=i/100%10;
    c=i/10%10;
    d=i%10;
        if(i==a*a*a*a+b*b*b*b+c*c*c*c+d*d*d*d)
        printf("%d\n",i);
    }
	return 0;
}
