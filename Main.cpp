#include <iostream>
#include "Node.h"
#include "Student.h"
using namespace std;

void print(int value);
//Node* node = nullptr;
int main() {
  Node* node = nullptr;
  void add(char f, char l, int i, float g) {
    Student* s = new Student;
    cout << "enter a first name\n";
    cin >> s->f;
    cout << "enter a last name\n";
    cin >> s->l;
    cout << "enter an id\n";
    cin >> s->i;
    cout << "enter a GPA\n";
    cin >> s->g;
    
  }
  char student[81];
  cout << "Enter a student";
  cin >> student;
  
}
