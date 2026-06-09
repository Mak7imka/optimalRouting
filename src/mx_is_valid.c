#include "../inc/racelib.h"

bool mx_is_valid_point(Maze *maze, Point p) {
    return p.y >= 0 && p.y < maze->rows &&
        p.x >= 0 && p.x < maze->cols &&
        maze->maze[p.y][p.x] == '.';
}
