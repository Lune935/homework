#include<stdio.h>
int main(){
    int n;
    double h;
    printf("请输入h与n：");
    scanf("%lf %d",&h,&n);
    double high=h;
    double sum=h;
    double now=h;
    for(int i=1;i<=n-1;i++){
        h/=2;
        sum+=h*2;
    }
    for(int j=1;j<=n;j++){
        now/=2;
    }
    printf("一共经过%.2lf米，第%d次反弹高度%.2lf米",sum,n,now);
	return 0;
}
