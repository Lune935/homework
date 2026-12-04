/*
 * 题目：求 n 以内的全部亲密数
 * 
 * 定义：如果整数 A 的全部真因子（包括 1，不包括 A 本身）之和等于 B，
 * 且整数 B 的全部真因子之和等于 A，则 A 和 B 互为亲密数。
 * 
 * 思路：提前算好 1~n 的因子和存入 sumArray 数组（空间换时间），
 * 避免双重循环反复调用函数导致系统运行超时。
 */
#include <stdio.h>

//定义数组存放因子和，先归0
int sumArray[10000]={0};
int yin(int h){
    int sum=0;
    for(int k=1;k<h;k++){
        if(h%k==0)
        sum+=k;
    }
    return sum;
}
void qin(int m){
    //将1~m每个数的因子和存入数组
    for(int u=1;u<=m;u++){
        sumArray[u]=yin(u);
    }
    for(int i=1;i<=m;i++){
    for(int j=i+1;j<=m;j++){
        if(sumArray[i]==j&&sumArray[j]==i){
        printf("%d，%d\n",i,j);
        printf("%d，%d\n",j,i);
        }
    }
}
}
int main(){
    int n;
    printf("请输入数字：");
    scanf("%d",&n);
    printf("亲密数为：\n");
    qin(n);
	return 0;
}
