#ifndef GEOMETRICSHAPEEXCEPTION_H
#define GEOMETRICSHAPEEXCEPTION_H
#include <exception>
#include <string>
class GeometricShapeException: public std::exception{
  private:
    std::string error;
  public:
    GeometricShapeException(std::string e);
    const char* what() const noexcept override;
};
#endif