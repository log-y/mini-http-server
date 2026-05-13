// linkedlist.cpp

#include "linkedlist.h"

using namespace std;

LinkedList::LinkedList() : head(nullptr), tail(nullptr), _lock(make_unique<mutex>()), size(0)
{
}

LinkedList::~LinkedList()
{
  Node *curr_node = head;
  while (curr_node != nullptr)
  {
    Node *next = curr_node->next;
    delete curr_node;
    curr_node = curr_node->next;
  }
}

void LinkedList::push_back(string val)
{
  lock_guard<mutex> lock(*this->_lock);
  Node *new_node = nullptr;
  try
  {
    new_node = new Node(val);
  }
  catch (const std::bad_alloc &e)
  {
    cerr << "failed to allocate" << endl;
    return;
  }

  if (size == 0)
  {
    head = new_node;
    tail = new_node;
  }
  else
  {
    tail->next = new_node;
    tail = new_node;
  }
  size++;
}

string LinkedList::pop_front()
{
  lock_guard<mutex> lock(*this->_lock);

  if (size == 0)
  {
    return "invalid";
  }

  string ans = head->val;
  Node *old_head = head;
  head = head->next;

  if (size == 1)
  {
    tail = nullptr;
    head = nullptr;
  }

  delete old_head;
  size--;
  return ans;
}

void LinkedList::print()
{
  lock_guard<mutex> lock(*this->_lock);
  Node *curr_node = head;
  while (curr_node != nullptr)
  {
    Node *next = curr_node->next;
    cout << curr_node->val << endl;
    curr_node = curr_node->next;
  }
}