#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "Parallelogram.h"
class Rectangle: public Parallelogram{
  public:
    Rectangle(int s1, int s2, int s3, int s4, int a1, int a2, int a3, int a4);
};
#endif