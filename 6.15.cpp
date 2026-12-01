#include<stdio.h>
int main(){
    int sum=0,base=1;
    for(int i=1;i<=8;i++){
        sum+=base;
        base*=2;
    }
    int top=765/sum;
    int bottom=top*(base/2);
    printf("第一层：%d\n",top);
    printf("第八层：%d\n",bottom);
	return 0;
}
