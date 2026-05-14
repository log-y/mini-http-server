// safequeue.cpp

#include "safequeue.h"

using namespace std;

void SafeQueue::push(Request r)
{
  {
    lock_guard<mutex> _lock(m);
    q.push(r);
  }
  cv.notify_one();
}

Request SafeQueue::pop()
{
  unique_lock<mutex> _lock(m);

  cv.wait(_lock, [&]
          { return !q.empty(); });

  Request r = q.front();
  q.pop();
  return r;
}