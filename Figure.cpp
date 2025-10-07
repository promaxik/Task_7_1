#include <string>
#include <iostream>
#include "Figure.h"

Figure::Figure():name{"Фигура"}{}
Figure::Figure(std::string n): name{n}{}
void Figure::print_info() const{
  std::cout<<name<<": "<<std::endl;
}