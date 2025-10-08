#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/types.h>
#include<signal.h>
pid_t child_pid;
void sigalrm_handler(int signum){
printf("Alarm is fired.\n");
}
int main(){
signal(SIGALRM,sigalrm_handler);
if((child_pid=fork())==-1){
perror("fork");
return 1;
}
if(child_pid==0){
sleep(3);
kill(getppid(),SIGALRM);
exit(0);
}else{
while(1){
}
}
return 0;
}