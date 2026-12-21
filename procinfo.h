struct procinfo {
  int pid;
  int ppid;
  int state;
  uint sz;
  int priority;
  char name[16];
};
