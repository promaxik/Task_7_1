#include "Parallelogram.h"
#include "GeometricShapeException.h"


Parallelogram::Parallelogram(int s1, int s2,int s3, int s4, int a1, int a2, int a3, int a4): Quadrilateral(s1, s2, s3, s4, a1, a2, a3, a4, "Параллелограмм"){if ((a1!=a3)||(a2!=a4)) {throw GeometricShapeException("Ошибка создания фигуры. Причина: не является параллелограммом"); } if ((s1!=s3)||(s2!=s4)) {throw GeometricShapeException("Ошибка создания фигуры. Причина: не является параллелограммом"); } print_information_created();}
Parallelogram::Parallelogram(int s1, int s2,  int s3, int s4, int a1, int a2, int a3, int a4, std::string name):
 Quadrilateral(s1, s2, s3, s4, a1, a2, a3, a4, name){if ((a1!=a3)||(a2!=a4)) {throw GeometricShapeException("Ошибка создания фигуры. Причина: углы попарно не равны"); } if ((s1!=s3)||(s2!=s4)) {throw GeometricShapeException("Ошибка создания фигуры. Причина: стороны попарно не равны"); }}