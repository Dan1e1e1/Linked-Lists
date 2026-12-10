#include <iostream>
#include "Node.h"
using namespace std;
Node::Node(Student*) {
}
Node* Node::getNext() {
  return next;
}
void Node::setNext(Node* newnext) {
  next = newnext;
}
