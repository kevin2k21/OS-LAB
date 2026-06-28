#include<stdio.h>

int main(void){
    printf("This file executes after exec() is called\n");
    for(int i = 0; i < 5; i++)
        printf("count %d\n",i);
}