#include<stdio.h>
int main(){
    int n,k=0;
    printf("请输入正整数：");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
         int m=i;
         while(m>0){
            if(m%10==1){
                k++;
            }
            m/=10;
         }
        
    }
    printf("共有%d个1",k);
	return 0;
}
