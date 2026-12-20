#include <iostream>
#include "Node.h"
using namespace std;
Node::Node(Student* newstudent) {
  student = newstudent;
  next = nullptr;
}
Node::~Node() {
}
Node* Node::getNext() {
  return next;
}
void Node::setNext(Node* newnext) {
  next = newnext;
}
Student* Node::getStudent() {
  return student;
}
