#include "Rhomb.h"
#include "GeometricShapeException.h"

Rhomb::Rhomb(int s1, int s2, int s3, int s4, int a1, int a2,int a3, int a4): Parallelogram(s1, s2, s3, s4, a1, a2, a3, a4, "Ромб"){if ((s1!=s2)||(s1!=s3)||(s1!=s4)){throw GeometricShapeException("Ошибка создания фигуры. Причина: не является ромбом");} print_information_created();}
Rhomb::Rhomb(int s1, int s2, int s3, int s4, int a1, int a2,int a3, int a4, std::string name):Parallelogram(s1,s2,s3,s4,a1,a2,a3,a4,name){if ((s1!=s2)||(s1!=s3)||(s1!=s4)){throw GeometricShapeException("Ошибка создания фигуры. Причина: стороны не равны между собой");}}