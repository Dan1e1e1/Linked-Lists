#pragma once
#include <iostream>
#include "Student.h" //defines the Student pointer
using namespace std;

class Node {
 public:
  Node(Student* ); //constructor
  ~Node(); //destructor
  Node* getNext();
  Student* getStudent();
  void setNext(Node* newnext);
 private:
  int value;
  Node* next;
};
  
  
