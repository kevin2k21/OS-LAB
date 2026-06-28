#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#define MAX_COUNT 200
void ChildProcess(void);
void ParentProcess(void); 
int main(void)
{
    pid_t pid;
    pid = fork();
    if (pid == 0)
        ChildProcess();
    else
        ParentProcess();
}
void ChildProcess(void)
{
    int i;
    pid_t parent_id = getppid();
    pid_t child_id = getpid();
    printf("Parent PID: %d\n",(int)parent_id);
    printf("Child PID: %d\n",(int)child_id);
    printf(" *** Child process is done ***\n");
}
void ParentProcess(void)
{
    int i;
    pid_t parent_id = getpid();
    printf("Parent PID: %d\n",(int)parent_id);
    printf("*** Parent is done ***\n");
} 