#include "RightTriangle.h"
#include "GeometricShapeException.h"

RightTriangle::RightTriangle(int s1, int s2, int s3, int a1, int a2,int a3): Triangle(s1, s2, s3, a1, a2, a3, "Прямоугольный треугольник"){if(a3!=90){throw GeometricShapeException("Ошибка создания фигуры. Причина: не является прямоугольным треугольником");} print_information_created();}