#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <stdlib.h>
void Factorial(int a); /* child process prototype */
void Series(int a); /* parent process prototype */
int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Usage: %s <factorial_n> <series_n>\n", argv[0]);
        return 1;
    }
    pid_t pid;
    pid = fork();
    if (pid == 0)
        Factorial(atoi(argv[1]));
    else
        Series(atoi(argv[2]));
}
void Factorial(int a)
{
    printf("Child process starts...\n");
    int fact = 1;
    for(int i = 1; i <= a; i++)
        fact = fact * i;
    printf("Factorial of given number: %d\n",fact);
    printf("Child process ends\n");
}
void Series(int a)
{
    printf("Parent process starts ....\n");
    for(int i = 1; i <= a; i++)
        printf("%d ",i);
    printf("\nParent process ends\n"); 
} 