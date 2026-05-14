// safequeue.h

#include <string>
#include <queue>
#include <condition_variable>

using namespace std;

struct Request{
  int client_fd;
  string data;
};

class SafeQueue{
  private:
    queue<Request> q;
    mutex m;
    condition_variable cv;

  public:
    void push(Request r);
    Request pop();
};