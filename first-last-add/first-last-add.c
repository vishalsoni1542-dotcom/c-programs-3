#include <stdio.h>

int main(){

    int num;
    int last;

    printf("ENTER A NUMBER:");
    scanf("%d",&num);

    last=num%10;
    while(num>=10){
        num=num/10;
    }
    printf("%d", num+last);

    return 0;
}