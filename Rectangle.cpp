#include "Rectangle.h"
#include "GeometricShapeException.h"

Rectangle::Rectangle(int s1, int s2, int s3, int s4, int a1, int a2, int a3, int a4): Parallelogram(s1, s2, s3, s4, a1, a2, a3, a4, "Прямоугольник"){if ((a1!=90)||(a2!=90)||(a3!=90)||(a4!=90)){throw GeometricShapeException("Ошибка создания фигуры. Причина: не является прямоугольником");} print_information_created();}