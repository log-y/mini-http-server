// main.cpp

#include "httpserver.h"
#include <iostream>

using namespace std;

int main(int argc, char* argv[]){

  int num_threads = 1;
  if (argc == 2){
    num_threads = stoi(argv[1]);
  }

  HttpServer server(8080, num_threads);

  if (!server.start()){
    cerr << "failed to start" << endl;
    return 1;
  }

  cout << "server running on 8080" << endl;
  cin.get();
  server.stop();
  cout << "server killed" << endl;
  return 0;
}