#include<stdio.h>
void fun(char c,int n){
    for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
    printf("%c",c);
    }
    printf("\n");
    }
}
int main(){
    char c;
    int n;
    printf("请输入字符与行数：\n");
    scanf("%c %d",&c,&n);
    printf("对应图形为：\n");
    fun(c,n);
	return 0;
}
