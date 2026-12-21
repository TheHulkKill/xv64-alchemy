#include "types.h"
#include "stat.h"
#include "user.h"

static void
spin(void)
{
  volatile int i, j;

  for(i = 0; i < 2000; i++)
    for(j = 0; j < 50000; j++)
      ;
}

int
main(void)
{
  int prios[3] = { 15, 5, 10 };
  int i;

  setpriority(getpid(), 0);
  for(i = 0; i < 3; i++){
    if(fork() == 0){
      setpriority(getpid(), prios[i]);
      spin();
      printf(1, "child %d (priority %d) finished\n", i, prios[i]);
      exit();
    }
  }
  for(i = 0; i < 3; i++)
    wait();
  exit();
}
