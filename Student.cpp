#include <iostream>
#include "Student.h"
using namespace std;
Student::Student() {
}
Student::add(char f, char l, int i, float g) {
  fname = f;
  lname = l;
  id = i;
  GPA = g;
}
