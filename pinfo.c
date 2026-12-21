#include "types.h"
#include "stat.h"
#include "user.h"
#include "procinfo.h"

static char *states[] = { "UNUSED", "EMBRYO", "SLEEPING", "RUNNABLE", "RUNNING", "ZOMBIE" };

int
main(int argc, char *argv[])
{
  struct procinfo pi;
  int pid;

  pid = (argc > 1) ? atoi(argv[1]) : getpid();
  if(getprocinfo(pid, &pi) < 0){
    printf(1, "pinfo: no process with pid %d\n", pid);
    exit();
  }
  printf(1, "pid:   %d\n", pi.pid);
  printf(1, "ppid:  %d\n", pi.ppid);
  printf(1, "state: %s\n", states[pi.state]);
  printf(1, "size:  %d bytes\n", pi.sz);
  printf(1, "prio:  %d\n", pi.priority);
  printf(1, "name:  %s\n", pi.name);
  exit();
}
