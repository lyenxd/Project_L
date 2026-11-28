#include <iostream>
#include <stdexcept>

struct Node {
  int val;
  Node *next;

  Node(int value, Node *nextnode = nullptr) {
    val = value;
    next = nextnode;
  }
};

class Stack {
private:
  Node *topnode = nullptr;
  int count = 0;

public:
  ~Stack() { clear(); }
  bool isEmpty() const { return topnode == nullptr; }
  int size() const { return count; }

  int top() const {
    if (isEmpty())
      throw std::underflow_error("Stack is Empty");
    return topnode->val;
  }

  void push(int value) {
    topnode = new Node(value, topnode);
    count++;
  }

  void pop() {
    if (isEmpty())
      throw std::underflow_error("Stack Underflow");
    Node *tmp = topnode;
    topnode = topnode->next;
    delete tmp;
    tmp = nullptr;
    count--;
  }

  bool search(int value) const {
    if (isEmpty())
      throw std::underflow_error("Stack is Empty");
    for (Node *ptr = topnode; ptr != nullptr; ptr = ptr->next)
      if (ptr->val == value)
        return true;
    return false;
  }

  void clear() {
    Node *ptr = topnode;
    while (ptr != nullptr) {
      Node *next = ptr->next;
      delete ptr;
      ptr = next;
    }
    topnode = nullptr;
    count = 0;
  }
};
