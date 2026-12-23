#include "types.h"
#include "stat.h"
#include "user.h"

// Only the parent forks, the children just sit there taking up slots
int
main(void)
{
  for(;;){
    if(fork() == 0){
      sleep(100000);
      exit();
    }
  }
}
