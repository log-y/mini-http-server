// httpserver.h

#include "safequeue.h"
#include <vector>
#include <thread>
#include <atomic>
#include <string>

using namespace std;

class HttpServer{
  private:
    int server_fd;
    int port;
    int num_threads;

    SafeQueue q;

    vector<thread> workers;
    thread accept_thread;

    atomic<bool> running;

    void accept_loop();
    void worker_loop();

    void handle_request(const string& req, int client_fd);

    
  public:
    HttpServer(int port, int threads);
    bool start();
    void stop();
};