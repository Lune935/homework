/*
*两个相差为2的素数称素数对
*找出所有不大于n的素数对
*/
#include<stdio.h>
int su(int n){
for(int j=2;j*j<=n;j++){
    if(n%j==0)
    return 0;
}
return 1;
}
void dui(int n){
    for(int k=2;k<=n;k++){
        if(su(k)&&su(k+2))
        printf("%d，%d\n",k,k+2);
    }
}
int main(){
    int n;
    printf("请输入数字：");
    scanf("%d",&n);
    dui(n);
	return 0;
}
