// #include <stdio.h>
// #include <stdlib.h>
// int* smart(){
//     int* x=malloc(sizeof(int));
//     *x=10;
//     return x;
// }
// int main(){
//     int* p=smart();
//     printf("%d",*p);
// }
#include<stdio.h>
void main(void){
    char* a = "Hello";
    char** b=a;
    printf("%s\n",a);
    printf("%c\n",*b);
}
