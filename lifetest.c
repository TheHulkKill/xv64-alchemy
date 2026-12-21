#include "types.h"
#include "stat.h"
#include "user.h"

int
main(void)
{
  int i, pid;

  for(i = 0; i < 2; i++){
    pid = fork();
    if(pid == 0){
      sleep(10 * (i + 1));
      exit();
    }
  }
  wait();
  wait();
  exit();
}
