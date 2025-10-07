#ifndef ISOSCELESTRIANGLE_H
#define ISOSCELESTRIANGLE_H
#include "Triangle.h"
class IsoscelesTriangle: public Triangle{
  public:
    IsoscelesTriangle(int s1, int s2, int s3, int a1, int a2, int a3);
    IsoscelesTriangle(int s1, int s2, int s3, int a1, int a2, int a3, std::string name);
};
#endif