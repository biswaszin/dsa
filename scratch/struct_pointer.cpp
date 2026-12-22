#include <iostream>

struct Point{
  int x;
  int y;
};

int main(){

  Point ball;
  ball.x = 10;
  ball.y = 20;

  Point *b_addr = &ball;
  std::cout << "X axis: " << b_addr->x << std::endl;
  std::cout << "Y axis: " << b_addr->y << std::endl;

  return 0;

}
