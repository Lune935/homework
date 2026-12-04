/*
 *完全数：当一个数所有的真因子（即除了自身以外的约数）的和，恰好等于它本身
 *通过函数嵌套调用，统计完全数个数
*/
#include<stdio.h>
int wan(int n){
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0)
        sum+=i;
    }
    if(n==sum)
    return 1;
    return 0;
}
int k=0;
int count(int x,int y){
    for(int j=x;j<=y;j++){
        if(wan(j))
        k++;
    }
    return k;
}
int main(){
    int a,b;
    printf("请输入区间：\n");
    scanf("%d %d",&a,&b);
    count(a,b);
    printf("共有完全数%d个",k);
	return 0;
}
