#include <iostream>
#include <string>
#include "sandbox.hpp"

int main(int argc, char* argv[])
{
  auto red = ActiveMesa::Color::red;
  std::cout << red << std::endl;

  //Demo::ChangeMe cm{0,0};
  //cout << cm.get_type_info().name << endl;
}
