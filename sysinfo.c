#include "types.h"
#include "stat.h"
#include "user.h"

int
main(int argc, char *argv[])
{
  int pid = (argc > 1) ? atoi(argv[1]) : getpid();

  printf(1, "my parent's pid:    %d\n", getppid());
  printf(1, "priority of pid %d:  %d\n", pid, getpriority(pid));
  printf(1, "job of pid %d:       %d\n", pid, getjob(pid));
  printf(1, "free memory:        %d KB\n", getfreemem());
  exit();
}
