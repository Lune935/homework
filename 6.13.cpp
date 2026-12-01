#include<stdio.h>
int main(){
    int  i,j;
    for( i=11;i<=2001;i+=11){
        j=2001-i;
        if(j%13==0){
     printf("x=%d，y=%d",i,j);
     break;}
    }
	return 0;
}
