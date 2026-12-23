#include "types.h"
#include "stat.h"
#include "user.h"

int
main(int argc, char *argv[])
{
  int on, bombs;

  if(argc != 2){
    printf(2, "usage: guard 1 (on) or guard 0 (off)\n");
    exit();
  }
  on = atoi(argv[1]);
  bombs = setguard(on);
  printf(1, "guard is %s, fork bombs stopped: %d\n", on ? "ON" : "OFF", bombs);
  exit();
}
