/*
 *将一个整数中的每一位奇数取出
 *要求高位仍在高位，低位仍在低位
*/
 #include<stdio.h>
/*1. ji(123) → 先调用 ji(12)（先不打印）
  2. ji(12) → 先调用 ji(1)
  3. ji(1) → 先调用 ji(0)，碰到 return
  4. 回到 ji(1)，打印 1
  5. 回到 ji(12)，打印 2
  6. 回到 ji(123)，打印 3
  输出：123
*/
void ji(int n){
    if(n==0)
    return;
    //正向打印（先除再打）   
    ji(n/10);
    if(n%2!=0)
    printf("%d",n%10);
}
int main(){
    int n;
    printf("请输入数字：\n");
    scanf("%d",&n);
    printf("转换后数字为：");
    ji(n);
	return 0;
}

