#pragma once
#include <iostream>
#include "Student.h" //Defines the Student class
using namespace std;

//Stores a student pointer and a pointer to the next Node.
class Node {
 public:
  Node(Student* ); //Constructor
  ~Node(); //Destructor
  Node* getNext(); //Returns a pointer to the next Node
  Student* getStudent(); //Returns a pointer to the Student stored in the Node
  void setNext(Node* newnext); //Sets the pointer to the next Node
 private:
  Student* student;
  Node* next;
};
  
  
