#include "GeometricShapeException.h"
GeometricShapeException::GeometricShapeException(std::string message): error(message){}
const char* GeometricShapeException::what() const noexcept{return error.c_str();}