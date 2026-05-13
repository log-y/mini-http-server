// linkedlist.h

#include <iostream>
#include <string>
#include <memory>
#include <mutex>
#include "Node.h"

using namespace std;

class LinkedList{
  private:
    Node* head;
    Node* tail;
    int size;
    unique_ptr<mutex> _lock;

  public:
    LinkedList();
    ~LinkedList();
    string pop_front();
    void push_back(string filename);
    void print();
};