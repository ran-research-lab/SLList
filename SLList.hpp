#ifndef SLLIST_H
#define SLLIST_H

#include <sstream>
#include <string>

using namespace std;
template <typename T> class SLList {
private:
  struct Node {
    T data;
    Node *next;
    Node(const T &val = T(), Node *nxt = nullptr) : data(val), next(nxt) {}
  };

  Node *head;

public:
  SLList() : head(nullptr) {}

  void prepend(const T &val) {
    Node *tmp = new Node(val, head);
    head = tmp;
  }

  string toString() const {
    ostringstream oss;
    Node *curr = head;
    while (curr != nullptr) {
      oss << curr->data;
      if (curr->next != nullptr)
        oss << ", ";
      curr = curr->next;
    }
    return oss.str();
  }
};

#endif