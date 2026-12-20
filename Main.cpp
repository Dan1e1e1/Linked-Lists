#include <iostream>
#include "Node.h"
#include "Student.h"
using namespace std;

void print(int value);
//Node* node = nullptr;
Node* add() {
  Student* s = new Student;
  cout << "enter a first name\n";
  cin >> s->fname;
  cout << "enter a last name\n";
  cin >> s->lname;
  cout << "enter an id\n";
  cin >> s->id;
  cout << "enter a GPA\n";
  cin >> s->GPA;
  Node* node = new Node(s);
  return node;
}
int main() {
  Node* n1 = add();
  Node* n2 = add();
  Node* n3 = add();
  n1->setNext(n2);
  n2->setNext(n3);
  if (n1->getNext() == n2) {
    cout << "1st works" << endl;
  } else {
    cout << "1st doesnt work" << endl;
  }
  if (n1->getNext()->getNext() == n3) {
    cout << "2nd works" << endl;
  } else {
    cout << "2nd doesnt work" << endl;
  }
  cout << "1st student: " << n1->getStudent()->fname << endl;
  cout << "2nd student: " << n1->getNext()->getStudent()->fname << endl;
  cout << "3rd student: " << n1->getNext()->getNext()->getStudent()->fname << endl;
  delete n1->getStudent();
  delete n2->getStudent();
  delete n3->getStudent();
  delete n1;
  delete n2;
  delete n3;
  return 0;
  
}
