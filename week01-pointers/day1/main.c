#include<stdio.h>
int main(){
    int a=42;
    int *p=&a;
    
    
    printf("a=%d\n",a);
    printf("&a=%p\n",(void*)&a);
    printf("p=%p\n", (void*)p);
    printf("*p=%d\n", *p);
    *p=99;
    printf("a=%d\n",a);
    printf("sizeof(int *)=%zu\n", sizeof(int *));
    return 0;
}