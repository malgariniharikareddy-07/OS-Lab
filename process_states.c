#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Process ID: %d\n", getpid());
    printf("Running...\n");

    sleep(20);

    printf("Execution Completed.\n");

    return 0;
}
