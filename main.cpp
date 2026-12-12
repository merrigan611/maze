//
//  main.cpp
//  maze
//
//  Created by Jack Francis Merrigan on 12/10/26.
//


#include "maze.hpp"

int main() {
    Maze maze(8, 12);
      maze.print();

      // Check one pair of adjacent cells for an open passage
      if(maze.canMove({0, 0}, {0, 1})){
          std::cout << "Open passage from (0,0) to (0,1)" << std::endl;
      }
      else{
          std::cout << "Wall between (0,0) and (0,1)" << std::endl;
      }

    return 0;
}
