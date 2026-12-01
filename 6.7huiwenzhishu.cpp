#include<stdio.h>
int palindrome(int h){
    int a=h;
    int temp;
    int sum=0;
    while(a>0){
        temp=a%10;
        sum=sum*10+temp;
        a/=10;
    }
    if(sum==h){
    return 1;}
    return 0;
}
int Prime(int u){
    for(int i=2;i*i<=u;i++){
        if(u%i==0)
        return 0;
    }
    return 1;
}
int main(){
    int m;
    printf("请输入数字：");
    scanf("%d",&m);
    for(int k=11;k<=m;k++){
        if(palindrome(k)&&Prime(k))
        printf("%d是回文质数\n",k);
    }
	return 0;
}
