#pragma once
#include <iostream>
using namespace std;

class Node {
 public:
  Node(Student*); //constructor
  ~Node(); //destructor
  Node* getNext();
  Student* getStudent();
  void setNext(Node*);
 private:
  int value;
  Node* next;
};
  
  
