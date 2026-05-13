// node.h

#include <string>

using namespace std;

class Node{
  public:
    Node(string val);
    string val;
    Node* next;
};