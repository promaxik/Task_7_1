#include <iostream>
#include "Figure.h"
#include "Triangle.h"
#include "RightTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"
#include "Quadrilateral.h"
#include "Parallelogram.h"
#include "Rectangle.h"
#include "Rhomb.h"
#include "Square.h"
#include "GeometricShapeException.h"




int main(){
  try{
    Triangle triangle(10, 20, 30, 50, 60, 70);
  }
  catch(const GeometricShapeException& e){
    std::cout<<e.what()<<std::endl;
  }
  try{
    RightTriangle rightTriangle(10, 20, 30, 50, 50, 80);
  }
  catch(const GeometricShapeException& e){
    std::cout<<e.what()<<std::endl;
  }
  try{
    IsoscelesTriangle isoscelesTriangle(10, 10, 20, 80, 70, 80);
  }
  catch(const GeometricShapeException& e){
    std::cout<<e.what()<<std::endl;
  }
  try{
    Rhomb rhomb(10, 10, 10, 10, 100, 80, 100, 80);
  }
  catch(const GeometricShapeException& e){
    std::cout<<e.what()<<std::endl;
  }
  return 0;
}

