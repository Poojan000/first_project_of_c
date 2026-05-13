#include <stdio.h>

int main(){
    float a,b;
    printf(" enter the number=");
    scanf("%f %f", &a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("after the swap=a=%.2f, b=%.2f",a,b);
    return 0;
    
    
}
