#ifndef PARALLELOGRAM_H
#define PARALLELOGRAM_H
#include "Quadrilateral.h"
class Parallelogram: public Quadrilateral{
  public:
    Parallelogram(int s1, int s2, int s3, int s4, int a1, int a2, int a3, int a4);
    Parallelogram(int s1, int s2, int s3, int s4, int a1, int a2, int a3, int a4, std::string name);
};
#endif