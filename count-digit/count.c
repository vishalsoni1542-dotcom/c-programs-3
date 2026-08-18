#include <stdio.h>

int main(){

    int num;
    int count=0;

    printf("ENTER A NUMBER:");
    scanf("%d",&num);
    

    if(num==0){
        count=1;
    }
    else{
        while(num>0){
        num=num/10;
        count=count+1;
    }
    }
    printf("%d",count);

    return 0;
}