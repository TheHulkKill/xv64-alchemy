#include "types.h"
#include "stat.h"
#include "user.h"

int
main(void)
{
  printf(1, "all:      %d\n", getnumproc(-1));
  printf(1, "sleeping: %d\n", getnumproc(2));
  printf(1, "runnable: %d\n", getnumproc(3));
  printf(1, "running:  %d\n", getnumproc(4));
  printf(1, "zombie:   %d\n", getnumproc(5));
  exit();
}
