// main.cpp

#include "linkedlist.h"

int main(int argc, char* argv[]){
  LinkedList list;
  list.push_back("hello1");
  list.push_back("hello2");
  list.print();
  list.pop_front();
  list.print();
  list.pop_front();
  list.print();
  list.push_back("hello1");
  list.print();

}