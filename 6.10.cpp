#include<stdio.h>
     int isPrime(int num){
		if(num<=1)
		return 0;
		for(int i=2;i*i<=num;i++){
			if(num%i==0)
			return 0;
		}
		return 1;
	 }
int main(){
	int x;
	printf("请输入x：");
	scanf("%d",&x);
	for(int i=2;i<=x/2;i++){
		int j=x-i;
		if(isPrime(i)&&isPrime(j))
		printf("%d=%d+%d\n",x,i,j);
	}
return 0;
}
