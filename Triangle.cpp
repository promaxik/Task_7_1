#include "Triangle.h"
#include "GeometricShapeException.h"
#include <iostream>
Triangle::Triangle(int s1, int s2, int s3, int a1, int a2, int a3):Figure("Треугольник"), side1(s1), side2(s2), side3(s3), angle1(a1), angle2(a2), angle3(a3){if ((a1+a2+a3)!=180){throw GeometricShapeException("Ошибка создания фигуры. Причина: сумма углов не равна 180");} print_information_created();}
Triangle::Triangle(int s1, int s2, int s3, int a1, int a2, int a3, std::string name):Figure(name), side1(s1), side2(s2), side3(s3), angle1(a1), angle2(a2), angle3(a3){if ((a1+a2+a3)!=180){throw GeometricShapeException("Ошибка создания фигуры. Причина: сумма углов не равна 180");}}

void Triangle::print_info() const {
  std::cout<<name<<": "<<std::endl;
  std::cout<<"Стороны: "<<side1<<", "<<side2<<", "<<side3<<std::endl;
  std::cout<<"Углы: "<<angle1<<", "<<angle2<<", "<<angle3<<std::endl;
}

void Triangle::print_information_created() const{
  std::cout<<name<<" (стороны "<<side1<<", "<<side2<<", "<<side3<<"; углы "<<angle1<<", "<<angle2<<", "<<angle3<<") создан"<<std::endl;
}
