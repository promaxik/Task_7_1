#ifndef RHOMB_H
#define RHOMB_H
#include "Parallelogram.h"
class Rhomb: public Parallelogram{
  public:
    Rhomb(int s1, int s2, int s3, int s4, int a1, int a2, int a3, int a4);
    Rhomb(int s1, int s2, int s3, int s4, int a1, int a2, int a3, int a4, std::string name);
};
#endif