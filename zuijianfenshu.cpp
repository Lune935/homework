#include<stdio.h>
int gcd(int x,int y){
    if(y==0)
    return x;
    return gcd(y,x%y);
}
void jian(int a){
    for(int i=1;i<=a;i++)
        if(gcd(a,i)==1) 
        printf("%d/%d\n",i,a);
    }
int main(){
    int n;
    printf("请输入分母：");
    scanf("%d",&n);
    printf("最简分数为：\n");
    jian(n);
	return 0;
}
