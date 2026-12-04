#include<stdio.h>
void dao(int n){
    if(n==0)
    return;
    printf("%d",n%10);
    n/=10;
    return dao(n);
}
int main(){
    int n;
    printf("请输入数字：\n");
    scanf("%d",&n);
    dao(n);
	return 0;
}
