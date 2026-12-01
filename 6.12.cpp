#include<stdio.h>
int main(){
    int i;
    printf("请输入自然数：");
    scanf("%d",&i);
    while(i>1){
        if(i%2==0){
            printf("%d/2=%d\n",i,i/2);
            i/=2;
        }
        else{
            printf("%d*3+1=%d\n",i,i*3+1);
            i=i*3+1;
        }
    }
	return 0;
}
