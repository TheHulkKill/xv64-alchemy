# Kernel Alchemy: xv6 with Custom Modifications

OS Lab semester project, Air University Islamabad.
Based on MIT's xv6 (x86): https://github.com/mit-pdos/xv6-public

**Group:** Muhammad Ahsan Ali Shah (241852), Muhammad Abdul Hanan (241789), Muhammad Afnan Jadoon (241873)

## What we added
- **8 system calls:** getnumproc, getprocinfo, setpriority, setguard, getppid, getpriority, getjob, getfreemem
- **Priority scheduler**, with round-robin between equal priorities
- **Process lifecycle logging** in fork, exit and wait
- **Fork bomb guard** that kills an attack and recognises the same program next time, even if it's renamed

## Run it
    make qemu-nox

## Try it
numproc, pinfo, sysinfo, setprio, lifetest, schedtest, forkbomb, forkbomb2, guard

Main changes are in proc.c, sysproc.c, exec.c and kalloc.c.
