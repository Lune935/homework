#include<stdio.h>
#include<math.h>
int main(){
    double human,bite,now;
    int year;
    printf("请输入人口，增长率与年数：");
    scanf("%lf %lf %d",&human,&bite,&year);
    now=human*pow((1+bite),year);
    printf("人数为：%.4lf",now);
	return 0;
}
