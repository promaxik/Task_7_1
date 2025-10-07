#include "IsoscelesTriangle.h"
#include "GeometricShapeException.h"


IsoscelesTriangle::IsoscelesTriangle(int s1, int s2,  int s3, int a1, int a2,int a3): Triangle(s1, s2, s3, a1, a2, a3, "Равнобедренный треугольник"){if (s1!=s2){throw GeometricShapeException("Ошибка создания фигуры. Причина: стороны не равны");} if (a1!=a3){throw GeometricShapeException("Ошибка создания фигуры. Причина: углы не равны");} print_information_created();}
IsoscelesTriangle::IsoscelesTriangle(int s1, int s2, int s3, int a1, int a2,int a3, std::string name): Triangle(s1, s2, s3, a1, a2, a3, name){if (s1!=s2){throw GeometricShapeException("Ошибка создания фигуры. Причина: стороны не равны");} if (a1!=a3){throw GeometricShapeException("Ошибка создания фигуры. Причина: углы не равны");}}