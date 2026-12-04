#include<stdio.h>
int sum(int m,int n){
    int i=m;
    if(i<=n)
    return i+sum(i+1,n);
    return 0;
}
int main(){
    int a,b;
    printf("请输入数字：\n");
    scanf("%d %d",&a,&b);
    if(a>b){
        int j=a;
        a=b;
        b=j;}
        printf("和为：%d",sum(a,b));
	return 0;
}
