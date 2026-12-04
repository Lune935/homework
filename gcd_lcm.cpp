/*
 *选择1计算最大公约数，选择2计算最小公倍数
*/
 #include<stdio.h>
 //辗转相除
int gcd(int a,int b){
    while(b!=0){
        int m=b;
//a%b的最大公约数与a，b相同
        b=a%b;
        a=m;
    return(a,b);
    }
    return a;
}
//a*b=gcd(a,b)*lcm(a,b)
int lcm(int a,int b){
    return a*b/gcd(a,b);
}
int main(){
    int a,b;
    int k;
    int n;
    printf("请输入两个数字：\n");
    scanf("%d %d",&a,&b);
    if(a<b){
        k=a;
        a=b;
        b=k;
    }
    printf("选择1最大公约数，2最小公倍数：\n");
    scanf("%d",&n);
    if(n==1)
    printf("最大公约数：%d",gcd(a,b));
    if(n==2)
    printf("最小公倍数：%d",lcm(a,b));
	return 0;
}
