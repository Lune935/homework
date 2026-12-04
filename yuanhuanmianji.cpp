/*
 *调用该函数求圆环的面积
*/
#include<stdio.h>
//定义Π
#define Pi 3.14
double s(int a,int b){
    return Pi*(a*a-b*b);
}
int main(){
    int a,b;
    int m;
    printf("请输入两个半径：\n");
    scanf("%d %d",&a,&b);
    if(a<b){
        m=a;
        a=b;
        b=m;
    }
    printf("面积为：%.6lf",s(a,b));
	return 0;
}
