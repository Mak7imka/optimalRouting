#include "../inc/racelib.h"

bool mx_validate_maze(char **maze, int rows, int cols) {
  if (rows == 0 || cols == 0) 
    return false;

  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (maze[i][j] != '#' && maze[i][j] != '.')
        return false;
    }
  }
  return true;
}
