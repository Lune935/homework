#include<stdio.h>
int leap(int n){
    if(n%400==0||(n%4==0)&&(n%100!=0))
    return 1;
    return 0;
}
int main(){
    int a,b;
    printf("请输入任意两个年份：\n");
    scanf("%d %d",&a,&b);
    printf("闰年为：\n");
    for(int i=a;i<=b;i++){
        if(leap(i))
        printf("%-6d",i);
    }
	return 0;
}
