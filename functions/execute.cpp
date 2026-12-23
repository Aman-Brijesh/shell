#include "execute.h"
#include <cstdio>
#include <string>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>
using namespace std;
string executeCommand(vector<string> input) {
  pid_t pid = fork();
  if (pid == 0) {

    sdd perror("execlp failed");
    _exit(1);
  } else if (pid > 0) {
    int status;
    waitpid(pid, &status, 0);
  } else {
    perror("fork failed");
  }
  return "";
}
