#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>
#define MAX_COUNT 5
void ChildProcess(void); /* child process prototype */
void ParentProcess(void); /* parent process prototype */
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
    printf("Child process runs first because of wait()\n");
    for (i = 1; i <= MAX_COUNT; i++)
    {
        sleep(1);
        printf(" This line is from child printed after 1sec delay, value = %d\n", i);
    }
    printf(" *** Child process is done ***\n");

}
void ParentProcess(void)
{
    wait(NULL);
    int i;
    printf("this executes after child process has finished running: \n");
    for (i = 1; i <= MAX_COUNT; i++)
        printf("This line is from parent, value = %d\n", i);
    printf("*** Parent is done ***\n");
} 