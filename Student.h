#pragma once
#include <iostream>
using namespace std;
class Student {
 public:
  char fname[15];
  char lname[15];
  int id;
  float GPA;
};
void add(char f, char l, int i, float g);
