#include<stdio.h>
#include<unistd.h>
int main(void)
{
    char buffer[100];
    printf("Enter your name: ");
    fflush(stdout);
    int n = read(0,buffer,sizeof(buffer));
    printf("\nHello ");
    fflush(stdout);
    write(1,buffer,n);
}